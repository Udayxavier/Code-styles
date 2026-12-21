#define LDRA_SCRIPT

#ifdef LDRA_FILEIO
#include <stdio.h>
int ldra_upload_method=2;              /* File I/O */
FILE* ldra_file=0;                 
#endif

#ifdef LDRA_SCRIPT
#define LDRA_MSG_SIZE 256
int ldra_upload_method=1;              /* Script */
int iter_ldra_message=0;               /* Current position in message */
int ldra_exit_reached=0;               /* Allow use of just one breakpoint */
char ldra_message[LDRA_MSG_SIZE]={0};  /* Message to be uploaded */
volatile int LDRA_exit_point=0;        /* Used by winIDEA to exit */
#endif

#ifdef LDRA_SERIAL
int ldra_upload_method=0;              /* Serial I/O */
#error Please add include file for the serial port
#endif

char ldra_buffer[128];                 /* Buffer used for each write to the port */
static int ldra_fileid=0;              /* Host File id */
static volatile int Configured=0;      /* Used to avoid re-initialising */

#ifdef QQQ_SHLAYOUT
#ifdef CORE_ID
/*
 * Root of core1 to core5
 */
static void ldra_port_stress(void) {
  while (1U) {
    // Constantly calculate Fibonacci sequence to stress core
    unsigned long long a = 0, b = 1, nextTerm;
    for (int i = 1; i <= 1000; ++i) {
      nextTerm = a + b;
      a = b;
      b = nextTerm;
    }
  }
}
#endif
#endif

/*
 * Perform any initialisation that is necessary
 */
void ldra_port_init (void) {
  
#ifdef QQQ_SHLAYOUT
#ifdef CORE_ID
  // Run core_stress on cores 1 to 5 when unit testing
  if (__mfcr(CORE_ID) != 0) {
    ldra_port_stress();
  }
#endif
#endif
  /* Only execute on one core */
#ifdef CORE_ID
  if (__mfcr(CORE_ID) == 0) {
#endif /* CORE_ID */
    // Run as usual on core 0 
#ifdef LDRA_FILEIO
    ldra_file = fopen("exh_top.txt", "w");
#endif
#ifdef LDRA_SCRIPT
    int iter,loop;
    iter_ldra_message=0;

    /* Wait for target to initialise */
    for (loop=0; loop<10; loop++ ) {
      for (iter=0; iter<LDRA_MSG_SIZE; iter++) {
        ldra_message[iter] = 0;
      }
    }
#endif
#ifdef LDRA_SERIAL
#error Please add code to configure the serial port
    ldra_port_write ("\n\n\n\nLDRA_Start\n");
#endif

    /* Save info indicating that the init is done */
    Configured = 1;
#ifdef CORE_ID
  }
#endif /* CORE_ID */
}


/*
 * Write a zero terminated string
 */
void ldra_port_write(const char* pMsg) {
  /* Only execute on one core */
#ifdef CORE_ID
  if (__mfcr(CORE_ID) == 0) {
#endif /* CORE_ID */
#ifdef LDRA_FILEIO
    (void) fputs (pMsg, ldra_file);
#endif
#ifdef LDRA_SCRIPT
    if ( pMsg != 0 ) {
      /* Output characters in string until 0 terminator */
      while (*pMsg != 0 ) {
        /* Write characters to the buffer */
        ldra_message[iter_ldra_message] = *pMsg;
        iter_ldra_message++;
        
        if ( iter_ldra_message >= LDRA_MSG_SIZE-1 ) {
          /* Upload the entire buffer in one go when full */
          ldra_upload();
        }
        /* Point to next character */
        pMsg++;
      }
      ldra_message[iter_ldra_message]=0;
    }
#endif
#ifdef LDRA_SERIAL
#error Please add code to write to the serial port
#endif
#ifdef CORE_ID
  }
#endif /* CORE_ID */
}


/* 
 * Close the port
 */
void ldra_port_close (void) {
  /* Only execute on one core */
#ifdef CORE_ID
  if (__mfcr(CORE_ID) == 0) {
#endif /* CORE_ID */
#ifdef LDRA_FILEIO
    if (ldra_file != 0) {
      (void) fclose(ldra_file);
    }
#endif
#ifdef LDRA_SCRIPT
    /* Indicate that ldra_upload can exit */
    ldra_exit_reached=1;
    /* Flush the buffer */
    ldra_upload();
#endif
#ifdef LDRA_SERIAL
    ldra_port_write ("LDRA_Terminate\n\n\n\n");
#endif
    ldra_exit();
#ifdef CORE_ID
  }
#endif /* CORE_ID */
}


/*
 * Used to disable interrupts before uploading execution history
 */
void ldra_disable_interrupts (void) {
  __disable();
}


/*
 * Upload block of data to host
 */
LDRA_PRAGMA_NO_OPTIMISATION
void LDRA_NO_OPTIMISATION ldra_upload (void) {
#ifdef LDRA_FILEIO
#endif
#ifdef LDRA_SCRIPT
  int iter;
  iter_ldra_message=0;
  for ( iter=0; iter<LDRA_MSG_SIZE; iter++ ) {
    ldra_message[iter] = 0;
  }
#endif
#ifdef LDRA_SERIAL
#endif 
}


/*
 * Used to add a breakpoint at the end of execution
 */
LDRA_PRAGMA_NO_OPTIMISATION
void LDRA_NO_OPTIMISATION ldra_exit (void) {
  ldra_disable_interrupts();
  Configured = 1;
  /* Stop this variable from being optimised out */
  LDRA_exit_point=1;
}


#ifdef QQQ_SHLAYOUT

/*
 * The following functions are used for timing test cases
 */
clock_t ldra_port_startTime=0U;
clock_t ldra_port_stopTime=0U;
clock_t ldra_port_cycles=0U;


void ldra_port_reset_timer (void) {
}

void ldra_port_start_timer (void) {
#ifdef LDRA_TIMING
  ldra_port_startTime = clock();
#else
  ldra_port_startTime = 0;
#endif
}

void ldra_port_stop_timer (void) {
#ifdef LDRA_TIMING
  ldra_port_stopTime = clock();
#else
  ldra_port_stopTime = 0;
#endif
}

unsigned int ldra_port_get_cycles (void) {
  ldra_port_cycles = ldra_port_stopTime - ldra_port_startTime;
  return (unsigned int)ldra_port_cycles;
}

unsigned int ldra_port_get_timer (void) {
  unsigned int timer=0U;
  return timer;
}

#endif /* QQQ_SHLAYOUT */

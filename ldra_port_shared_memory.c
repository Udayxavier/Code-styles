#if 0 && defined(QQQBITMAP)
/* Unique pointer for each file, that points to a reserved section of the shared memory */
static unsigned int* local_buff;

static void store_file_info(unsigned int* buff);
extern void* ldra_port_get_shared_memory(void);
static unsigned int* find_first_free(unsigned int* generic_buffer);

#define get_header()        (*local_buff)
#define get_fileid()        (*(local_buff+2))
#define get_branches()      (*(local_buff+3))
#define get_bitmaparr_ptr() ((local_buff+5))

#ifdef QQQdo178b
#define get_footer() *(local_buff+5+ (qqqbranches/8)+1 + qqqbranches+1 + QQQMAXMCDCSIZE +2-1)
#define get_aqqqmcdcstr_ptr() (local_buff+5+(qqqbranches/8)+1)
#define get_aqqqmcdcstore_ptr() (local_buff+5+(qqqbranches/8)+1+qqqbranches+1)
#else
#define get_footer() *(local_buff+5+ (qqqbranches/8)+1 +2-1)
#endif /* QQQdo178b */

/*
 * Store all the required information into the shared memory
 */
static void store_file_info(unsigned int* buff) {
#ifdef QQQdo178b
  unsigned int size = 5 + (qqqbranches/8)+1 + qqqbranches+1 + QQQMAXMCDCSIZE + 2;
#else
  unsigned int size = 5 + (qqqbranches/8)+1 + 2;
#endif
  *(buff)   = 0xfeeddead;
  *(buff+1) = size;
  *(buff+2) = zzfileid;
  *(buff+3) = qqqbranches+1;
#ifdef QQQdo178b
  *(buff+4) = QQQMAXMCDCSIZE;
#endif
  *(buff+size-1) = 0xdeadbeef;
} /* end of store_file_info */


/*
 * Find first free section of the memory:
 *
 * For each file, need to store:
 * - header 0xfeeddead
 * - size of data to follow
 * - fileid
 * - branches
 * - pqqqmaxmcdcsize
 * - reserved
 * - bitmaparr
 * - paqqqmcdcstr
 * - footer 0xdeadbeef
 */
static unsigned int* find_first_free(unsigned int* generic_buffer) {
  unsigned int* buff = (unsigned int*)generic_buffer;
  if (*buff != 0) {
    /* 0xfeeddead is the marker to indicate start of data */
    if (*buff == 0xfeeddead) {
      unsigned int next = *(buff+1);
      unsigned int fileid = *(buff+2);

      if (fileid != zzfileid) {
        buff = find_first_free(buff+next);
      }
    } else {
      buff = 0;
    }
  }
  return buff;
}

/* 
 * When using shared memory, we first initialise the memory
 * and then instead of using local arrays, we point to the
 * next available memory in the shared memory
 */
static void init_shared_memory(void) {
  local_buff = find_first_free((unsigned int*)ldra_port_get_shared_memory());
  store_file_info(local_buff);
  bitmaparr = get_bitmaparr_ptr();
#ifdef QQQdo178b    
  aqqqmcdcstr = (int*)get_aqqqmcdcstr_ptr();
  aqqqmcdcstore = (int*)get_aqqqmcdcstore_ptr();
#endif
}
#else
  static void init_shared_memory(void) {}
#endif /* 0 and QQQBITMAP */

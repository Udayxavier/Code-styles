/*
C TESTBED VERSION  : 10.7.0
FILE UNDER TEST  : "C:\Users\tyagiu\parasoft\workspace\.cpptest\ARVPPD-VCU\file-data\channel_init_vcu.c6b20d130\tested\
DATE OF ANALYSIS : Mon Dec 21 00:54:26 2026
*/
#define QQQdialect TASKNG_C99____C11                                                                                                                                                                                                 
#undef QQQ146
#undef QQQ148
#undef QQQ147
#undef QQQbndchk
#undef QQQ294
#undef QQQEMBEDDEDICE
 /* Note: for BITMAP execution histories QQQthreaded is not defined */
#undef QQQthreaded 
#define QQQdo178b
#undef QQQfixbra
#define QQQswitch3
#undef QQQternary
#define QQQswitch
#undef QQQmacrof
#undef QQQMULTIPROCESSEXH
#undef QQFLUSH
#undef QQNEWBS
#define qqqMaxBranchDepth      18040
#define QQQstructbitmap
 static int qqqqbmselwidth =           32 ;
 static int zzfileid =      1;
#undef QQQALGONE
#undef QQQVCLFLG
#undef QQQFORKFL
#undef QQQIADDRF
#undef QQQRTI
#undef QQQPERFA
#undef QQQADRMOD
#undef QQQDCAPFL
#undef QQQTEMPLATEONLY
#define QQQNOATEXIT
#define QQQUPLOADATEND
#define QQQNOSTDIO
#undef QQQASHLINGVITRA
#define QQQBITMAP 
 #define qqqbitmapint unsigned int
#define QQQBITMAPMCDC 
#undef QQQTIC2XSERIALIO
#undef QQQTIC2XFLASH
#undef QQQCOMPRESSED_EXH
#undef QQQMAINFL
#define QQQSINGLEFILE
#define QQQFILEID
#define QQQseparate
extern int QQQindicator;
static int QQQfirstmcdc=1;
#define harness_channel_init_vcu_1zzopen                                                                      zzopen
 extern int harness_channel_init_vcu_1zzopen                                                                    ;
#define harness_channel_init_vcu_1zqqzqz1                                                                     zqqzqz1
#define QQQLDRA_PORT 
                                                                                                                                                                                                                                                                    
/***************** BEGIN INSTRUMENTATION OPTIONS CHECKS ******************/                                                                                                                                                                                         
#if defined(QQQTEMPLATEONLY)                                                                                                                                                                                                                                        
#error "Instrumentation option: 'Use I/O Template (for embedded systems)' is not currently supported with this TLP."                                                                                                                                                
#endif                                                                                                                                                                                                                                                              
                                                                                                                                                                                                                                                                    
#if defined(QQQCOMPRESSED_EXH) && !defined(QQQFIXEDSIZE)                                                                                                                                                                                                            
#error "Instrumentation option: 'Compress Execution History: Hitmap (Dynamic Alloc)' is not currently supported with this TLP."                                                                                                                                     
#endif                                                                                                                                                                                                                                                              
                                                                                                                                                                                                                                                                    
#if defined(QQQCOMPRESSED_EXH) && defined(QQQFIXEDSIZE)                                                                                                                                                                                                             
#error "Instrumentation option: 'Compress Execution History: Hitmap (Fixed Alloc)' is not currently supported with this TLP."                                                                                                                                       
#endif                                                                                                                                                                                                                                                              
                                                                                                                                                                                                                                                                    
#if defined(QQQBITMAP) && defined(QQQBITMAPMCDC) && !defined(QQQstructbitmap)                                                                                                                                                                                       
#error "Instrumentation option: 'Compress Execution History: Bitmap (Bitmap MC/DC)' is not currently supported with this TLP."                                                                                                                                      
#endif                                                                                                                                                                                                                                                              
                                                                                                                                                                                                                                                                    
#ifndef QQQSINGLEFILE                                                                                                                                                                                                                                               
#error "cvals.dat flag 143 must be selected."                                                                                                                                                                                                                       
#endif                                                                                                                                                                                                                                                              
                                                                                                                                                                                                                                                                    
#ifdef QQQACCBMAPEXH                                                                                                                                                                                                                                                
#error "Instrumentation option: 'Accumulate Bitmap Execution Histories (Host/Host)' is not currently supported with this TLP."                                                                                                                                      
#endif                                                                                                                                                                                                                                                              
                                                                                                                                                                                                                                                                    
#ifdef QQQthreaded                                                                                                                                                                                                                                                  
#error "Instrumentation option: 'Thread ID in Execution History' is not currently supported with this TLP."                                                                                                                                                         
#endif                                                                                                                                                                                                                                                              
                                                                                                                                                                                                                                                                    
#ifdef QQQIADDRF                                                                                                                                                                                                                                                    
#error "Instrumentation option: 'Execution History to Memory Address' is not currently supported with this TLP."                                                                                                                                                    
#endif                                                                                                                                                                                                                                                              
/****************** END INSTRUMENTATION OPTIONS CHECKS *******************/                                                                                                                                                                                         
                                                                                                                                                                                                                                                                    
#ifndef QQQLDRA_PORT                                                                                                                                                                                                                                                
#error "Only LDRA_PORT is supported with this TLP."                                                                                                                                                                                                                 
#define FILEPOINT FILE * f,                                                                                                                                                                                                                                         
#else /* QQQLDRA_PORT */                                                                                                                                                                                                                                            
#define FILEPOINT                                                                                                                                                                                                                                                   
                                                                                                                                                                                                                                                                    
/*************************** BEGIN LDRA_PORT *****************************/                                                                                                                                                                                         
#ifdef QQQ_SHLAYOUT                                                                                                                                                                                                                                                 
static volatile int tbrun_mode=1;                                                                                                                                                                                                                                   
#else                                                                                                                                                                                                                                                               
static volatile int tbrun_mode=0;                                                                                                                                                                                                                                   
#endif /* QQQ_SHLAYOUT */                                                                                                                                                                                                                                           
#include "C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore\ldra_port.h"                                                                                                                                                                              
#include "C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore\ldra_port_common.h"                                                                                                                                                                       
#ifndef QQQ_SHLAYOUT                                                                                                                                                                                                                                                
#ifdef QQQMAINFL                                                                                                                                                                                                                                                    
#include "C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore\ldra_port.c"                                                                                                                                                                              
#include "C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore\ldra_port_common.c"                                                                                                                                                                       
#endif /* QQQMAINFL */                                                                                                                                                                                                                                              
#endif /* QQQ_SHLAYOUT */                                                                                                                                                                                                                                           
                                                                                                                                                                                                                                                                    
#if 0                                                                                                                                                                                                                                                               
#if defined(QQQstructbitmap)                                                                                                                                                                                                                                        
#error "Instrumentation option: 'Shared Memory' can currently only be used with Bitmap(Hitmap MC/DC) instrumentation."                                                                                                                                              
#endif                                                                                                                                                                                                                                                              
#define VAR_BITMAPARR static unsigned int* bitmaparr;                                                                                                                                                                                                               
#define VAR_AQQQMCDCSTORE static int* aqqqmcdcstore;                                                                                                                                                                                                                
#define VAR_AQQQMCDCSTR static int* aqqqmcdcstr;                                                                                                                                                                                                                    
#define VAR_AQQQSTR static int* aqqqstr;                                                                                                                                                                                                                            
#else                                                                                                                                                                                                                                                               
#define VAR_BITMAPARR static unsigned int bitmaparr[(qqqbranches/8)+1];                                                                                                                                                                                             
#define VAR_AQQQMCDCSTORE static int aqqqmcdcstore[QQQMAXMCDCSIZE];                                                                                                                                                                                                 
#define VAR_AQQQMCDCSTR static int aqqqmcdcstr[qqqbranches1];                                                                                                                                                                                                       
#define VAR_AQQQSTR static int aqqqstr[qqqbranches1];                                                                                                                                                                                                               
#endif /* 0 */                                                                                                                                                                                                                                                      
                                                                                                                                                                                                                                                                    
/* Forward Declaration */                                                                                                                                                                                                                                           
static void init_shared_memory(void);                                                                                                                                                                                                                               
/**************************** END LDRA_PORT *****************************/                                                                                                                                                                                          
#endif /* QQQLDRA_PORT */                                                                                                                                                                                                                                           
                                                                                                                                                                                                                                                                    
#ifndef QQQnumfil                                                                                                                                                                                                                                                   
#define QQQnumfil 40  /* default setting */                                                                                                                                                                                                                         
#endif /* QQQnumfil */                                                                                                                                                                                                                                              
#if defined(QQQstructbitmap) && defined(QQQSINGLEFILE)                                                                                                                                                                                                              
#ifndef LDRA_VOID_FUNC                                                                                                                                                                                                                                              
#define LDRA_VOID_FUNC                                                                                                                                                                                                                                              
  typedef void(*ldra_void_function)();                                                                                                                                                                                                                              
#endif                                                                                                                                                                                                                                                              
  extern void qqpopulate_array_fcn_ptrQQ(int x, ldra_void_function y, ldra_void_function z);                                                                                                                                                                        
  extern ldra_void_function qqqaccumupload[QQQnumfil];                                                                                                                                                                                                              
#if defined(QQQMAINFL)                                                                                                                                                                                                                                              
  int qqqshell_upload = 0;                                                                                                                                                                                                                                          
  int QQQfcn_ptr_num = 0;                                                                                                                                                                                                                                           
  static int qqqisinitialised = 0;                                                                                                                                                                                                                                  
  ldra_void_function qqqaccumupload[QQQnumfil];                                                                                                                                                                                                                     
  ldra_void_function qqqaccumreset[QQQnumfil];                                                                                                                                                                                                                      
  void qqqtotalupload(void);                                                                                                                                                                                                                                        
  void qqqtotalreset(void);                                                                                                                                                                                                                                         
  void qqpopulate_array_fcn_ptrQQ(int x, ldra_void_function y, ldra_void_function z) {                                                                                                                                                                              
    qqqaccumupload[x]=y;                                                                                                                                                                                                                                            
    qqqaccumreset[x]=z;                                                                                                                                                                                                                                             
    QQQfcn_ptr_num++;                                                                                                                                                                                                                                               
  }                                                                                                                                                                                                                                                                 
#else /* (QQQMAINFL) */                                                                                                                                                                                                                                             
  extern int QQQfcn_ptr_num;                                                                                                                                                                                                                                        
  static int qqqstructzzopen = 0;                                                                                                                                                                                                                                   
#endif /* defined(QQQMAINFL) */                                                                                                                                                                                                                                     
#endif /* defined(QQQstructbitmap) && defined(QQQSINGLEFILE) */                                                                                                                                                                                                     
#if !defined(QQQSUPPRESS_UNDEF)                                                                                                                                                                                                                                     
#undef ldra_fprintf                                                                                                                                                                                                                                                 
#undef ldra_sscanf                                                                                                                                                                                                                                                  
#endif /* !defined(QQQSUPPRESS_UNDEF) */                                                                                                                                                                                                                            
#undef QQQHITMAP_STORAGE                                                                                                                                                                                                                                            
#undef qqnull_params                                                                                                                                                                                                                                                
#define qqnull_params void                                                                                                                                                                                                                                          
#define QQQ_PROTOTYPE_DEF                                                                                                                                                                                                                                           
  /* Conventional Instrumentation */                                                                                                                                                                                                                                
#undef QQ_ANSI_PROTOTYPE                                                                                                                                                                                                                                            
#ifdef __STDC__                                                                                                                                                                                                                                                     
#define QQ_ANSI_PROTOTYPE 1                                                                                                                                                                                                                                         
#else /* __STDC__ */                                                                                                                                                                                                                                                
#endif /* __STDC__ */                                                                                                                                                                                                                                               
#define QQQnumfil 40  /* default setting */                                                                                                                                                                                                                         
  static unsigned char qqqzzglobflag = 0;                                                                                                                                                                                                                           
  static struct bitmapstruct_t                                                                                                                                                                                                                                      
  {                                                                                                                                                                                                                                                                 
#define ELEMENT(N) qqqbitmapint element##N;                                                                                                                                                                                                                         
#define LASTELEMENT                                                                                                                                                                                                                                                 
#include "harness_channel_init_vcu_1zbelem.def"                                                                                                                                                                                                                     
#undef ELEMENT                                                                                                                                                                                                                                                      
#undef LASTELEMENT                                                                                                                                                                                                                                                  
  } bitmapstruct = {                                                                                                                                                                                                                                                
#define ELEMENT(N) 0,                                                                                                                                                                                                                                               
#undef LASTELEMENT                                                                                                                                                                                                                                                  
#include "harness_channel_init_vcu_1zbelem.def"                                                                                                                                                                                                                     
#undef ELEMENT                                                                                                                                                                                                                                                      
  0};                                                                                                                                                                                                                                                               
  static void qqoutput(FILEPOINT char const * s,int i);                                                                                                                                                                                                             
  static void qqoutput2(FILEPOINT char const * s, int i, int j);                                                                                                                                                                                                    
  static void qqoutput3(FILEPOINT char const * s, int i, int j, int k);                                                                                                                                                                                             
  static void qqoutput4(FILEPOINT char const * s, int i, int j, int k, int l);                                                                                                                                                                                      
  static void qqoutput0(FILEPOINT char const * s);                                                                                                                                                                                                                  
  static int harness_channel_init_vcu_1zqqzqz(qqnull_params);                                                                                                                                                                                                       
  static int harness_channel_init_vcu_1zqqzqz1(qqnull_params);                                                                                                                                                                                                      
  static int harness_channel_init_vcu_1zqendz (int qqqi);                                                                                                                                                                                                           
  static int harness_channel_init_vcu_1zqzqzq (int qqqi);                                                                                                                                                                                                           
  static int harness_channel_init_vcu_1zzdo17 (int dummy, int a, int b);                                                                                                                                                                                            
  static void qqqupload(qqnull_params);                                                                                                                                                                                                                             
  static void qqqbitmapreset(qqnull_params);                                                                                                                                                                                                                        
/* ------------------------------ END OF TESTBED PROTOTYPES -------------------------------- */                                                                                                                                                                     
                                                                                                                                                                                                                                                                    
#line 1 "C:\\Users\\tyagiu\\parasoft\\workspace\\.cpptest\\ARVPPD-VCU\\file-data\\channel_init_vcu.c6b20d130\\tmp\\parasoft29csc7pm\\parasoft867htcul.c"
#define CPPTEST_INSTRUMENTATION
#include "cpptest_i.h"
/* OPEN FILE C:\Users\tyagiu\parasoft\workspace\.cpptest\ARVPPD-VCU\unit-data\current_tubf179707\cpptest_stubconfig.h */
#define CPPTEST_STUB_CBCS_checkGlobalCommLoss user
#define CPPTEST_USER_STUB_CBCS_checkGlobalCommLoss
#define CPPTEST_STUB_CBCS_checkLocalCommLoss user
#define CPPTEST_USER_STUB_CBCS_checkLocalCommLoss
#define CPPTEST_STUB_CBCS_getStatus user
#define CPPTEST_USER_STUB_CBCS_getStatus
#define CPPTEST_STUB_CBCS_init user
#define CPPTEST_USER_STUB_CBCS_init
#define CPPTEST_STUB_CBCS_process user
#define CPPTEST_USER_STUB_CBCS_process
#define CPPTEST_STUB_CBCS_processCommLoss user
#define CPPTEST_USER_STUB_CBCS_processCommLoss
#define CPPTEST_STUB_CBCS_transmitStatus user
#define CPPTEST_USER_STUB_CBCS_transmitStatus
#define CPPTEST_STUB_CBCS_updateCommStatusArray user
#define CPPTEST_USER_STUB_CBCS_updateCommStatusArray
#define CPPTEST_STUB_CanApi_bridgeMsg user
#define CPPTEST_USER_STUB_CanApi_bridgeMsg
#define CPPTEST_STUB_CanApi_init user
#define CPPTEST_USER_STUB_CanApi_init
#define CPPTEST_STUB_CanApi_registerEv user
#define CPPTEST_USER_STUB_CanApi_registerEv
#define CPPTEST_STUB_CanApi_txMsg user
#define CPPTEST_USER_STUB_CanApi_txMsg
#define CPPTEST_STUB_CanKeypad_bridgeMessage user
#define CPPTEST_USER_STUB_CanKeypad_bridgeMessage
#define CPPTEST_STUB_CanKeypad_buildAndSendLEDMsg user
#define CPPTEST_USER_STUB_CanKeypad_buildAndSendLEDMsg
#define CPPTEST_STUB_CanKeypad_decodeStatusMsg user
#define CPPTEST_USER_STUB_CanKeypad_decodeStatusMsg
#define CPPTEST_STUB_CanKeypad_isLEDTransmitRequired user
#define CPPTEST_USER_STUB_CanKeypad_isLEDTransmitRequired
#define CPPTEST_STUB_CanKeypad_sendLEDMsgs user
#define CPPTEST_USER_STUB_CanKeypad_sendLEDMsgs
#define CPPTEST_STUB_CanKeypad_updateLEDState user
#define CPPTEST_USER_STUB_CanKeypad_updateLEDState
#define CPPTEST_STUB_CanKeypads_init user
#define CPPTEST_USER_STUB_CanKeypads_init
#define CPPTEST_STUB_CanKeypads_processMessages user
#define CPPTEST_USER_STUB_CanKeypads_processMessages
#define CPPTEST_STUB_CanPort_t_begin user
#define CPPTEST_USER_STUB_CanPort_t_begin
#define CPPTEST_STUB_CanPort_t_iterate user
#define CPPTEST_USER_STUB_CanPort_t_iterate
#define CPPTEST_STUB_FunctionalKeys_clearNewData user
#define CPPTEST_USER_STUB_FunctionalKeys_clearNewData
#define CPPTEST_STUB_FunctionalKeys_init user
#define CPPTEST_USER_STUB_FunctionalKeys_init
#define CPPTEST_STUB_FunctionalKeys_processBegin user
#define CPPTEST_USER_STUB_FunctionalKeys_processBegin
#define CPPTEST_STUB_FunctionalKeys_processEnd user
#define CPPTEST_USER_STUB_FunctionalKeys_processEnd
#define CPPTEST_STUB_ICanLinearOutputSignal_t_isMessageTxQueued user
#define CPPTEST_USER_STUB_ICanLinearOutputSignal_t_isMessageTxQueued
#define CPPTEST_STUB_ICanLinearOutputSignal_t_setValue user
#define CPPTEST_USER_STUB_ICanLinearOutputSignal_t_setValue
#define CPPTEST_STUB_Key_checkForLEDUpdates user
#define CPPTEST_USER_STUB_Key_checkForLEDUpdates
#define CPPTEST_STUB_Key_getLEDState user
#define CPPTEST_USER_STUB_Key_getLEDState
#define CPPTEST_STUB_Key_getOwner user
#define CPPTEST_USER_STUB_Key_getOwner
#define CPPTEST_STUB_Key_getStuckSourceAddress user
#define CPPTEST_USER_STUB_Key_getStuckSourceAddress
#define CPPTEST_STUB_Key_setFunctionState user
#define CPPTEST_USER_STUB_Key_setFunctionState
#define CPPTEST_STUB_Key_setLEDState user
#define CPPTEST_USER_STUB_Key_setLEDState
#define CPPTEST_STUB_Keypads_init user
#define CPPTEST_USER_STUB_Keypads_init
#define CPPTEST_STUB_Keypads_processBegin user
#define CPPTEST_USER_STUB_Keypads_processBegin
#define CPPTEST_STUB_Keypads_processEnd user
#define CPPTEST_USER_STUB_Keypads_processEnd
#define CPPTEST_STUB__ZN19DeviceOutputSignals13ActiveControl16setActiveControlEhNS_10OutputTypeEt user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals13ActiveControl16setActiveControlEhNS_10OutputTypeEt
#define CPPTEST_STUB__ZN19DeviceOutputSignals13isSignalValidERKNS_7ChanCfgE user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals13isSignalValidERKNS_7ChanCfgE
#define CPPTEST_STUB__ZN19DeviceOutputSignals17isOcStatusFaultedE10OcStatus_t user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals17isOcStatusFaultedE10OcStatus_t
#define CPPTEST_STUB__ZN19DeviceOutputSignals19isSignalDeviceValidERKNS_7ChanCfgE user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals19isSignalDeviceValidERKNS_7ChanCfgE
#define CPPTEST_STUB__ZN19DeviceOutputSignals20isSignalVariantValidERKNS_7ChanCfgE user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals20isSignalVariantValidERKNS_7ChanCfgE
#define CPPTEST_STUB__ZN19DeviceOutputSignals22getRemoteOutputCurrentERKNS_7ChanCfgEPj user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals22getRemoteOutputCurrentERKNS_7ChanCfgEPj
#define CPPTEST_STUB__ZN19DeviceOutputSignals24getRemoteHsdOutputStatusERKNS_7ChanCfgE user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals24getRemoteHsdOutputStatusERKNS_7ChanCfgE
#define CPPTEST_STUB__ZN19DeviceOutputSignals24getRemoteLsdOutputStatusERKNS_7ChanCfgE user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals24getRemoteLsdOutputStatusERKNS_7ChanCfgE
#define CPPTEST_STUB__ZN19DeviceOutputSignals28getRemoteSensorSupplyVoltageERKNS_7ChanCfgEPt user
#define CPPTEST_USER_STUB__ZN19DeviceOutputSignals28getRemoteSensorSupplyVoltageERKNS_7ChanCfgEPt
#define CPPTEST_STUB__ZNK10CanSignals17CanTransmitSignal13isMsgTxQueuedEv user
#define CPPTEST_USER_STUB__ZNK10CanSignals17CanTransmitSignal13isMsgTxQueuedEv
#define CPPTEST_STUB___set_sp
#define CPPTEST_UNDEFINED___set_sp
#define CPPTEST_STUB_aiGetNumChannels user
#define CPPTEST_USER_STUB_aiGetNumChannels
#define CPPTEST_STUB_aiGetType user
#define CPPTEST_USER_STUB_aiGetType
#define CPPTEST_STUB_aiSetPullUpDown user
#define CPPTEST_USER_STUB_aiSetPullUpDown
#define CPPTEST_STUB_aiSetSwitchReturn user
#define CPPTEST_USER_STUB_aiSetSwitchReturn
#define CPPTEST_STUB_aiSetType user
#define CPPTEST_USER_STUB_aiSetType
#define CPPTEST_STUB_cbGetLastPortComms user
#define CPPTEST_USER_STUB_cbGetLastPortComms
#define CPPTEST_STUB_cbGetOptMessage user
#define CPPTEST_USER_STUB_cbGetOptMessage
#define CPPTEST_STUB_cbPutOptMessage user
#define CPPTEST_USER_STUB_cbPutOptMessage
#define CPPTEST_STUB_cbSetBaudRate user
#define CPPTEST_USER_STUB_cbSetBaudRate
#define CPPTEST_STUB_cbSetBusEnabled user
#define CPPTEST_USER_STUB_cbSetBusEnabled
#define CPPTEST_STUB_convertAdcToUnit user
#define CPPTEST_USER_STUB_convertAdcToUnit
#define CPPTEST_STUB_convertCanToUnit user
#define CPPTEST_USER_STUB_convertCanToUnit
#define CPPTEST_STUB_convertLpoLsdChToSwCh user
#define CPPTEST_USER_STUB_convertLpoLsdChToSwCh
#define CPPTEST_STUB_convertMpoLsdChToSwCh user
#define CPPTEST_USER_STUB_convertMpoLsdChToSwCh
#define CPPTEST_STUB_deviceCurrentTime user
#define CPPTEST_USER_STUB_deviceCurrentTime
#define CPPTEST_STUB_findSAIndex user
#define CPPTEST_USER_STUB_findSAIndex
#define CPPTEST_STUB_getCanBaudrate user
#define CPPTEST_USER_STUB_getCanBaudrate
#define CPPTEST_STUB_getCanBus user
#define CPPTEST_USER_STUB_getCanBus
#define CPPTEST_STUB_getCanBusGroup user
#define CPPTEST_USER_STUB_getCanBusGroup
#define CPPTEST_STUB_getCanPort user
#define CPPTEST_USER_STUB_getCanPort
#define CPPTEST_STUB_getCommStatusArrayValue user
#define CPPTEST_USER_STUB_getCommStatusArrayValue
#define CPPTEST_STUB_getDeviceId user
#define CPPTEST_USER_STUB_getDeviceId
#define CPPTEST_STUB_getDeviceIndexFromId user
#define CPPTEST_USER_STUB_getDeviceIndexFromId
#define CPPTEST_STUB_getLastComms user
#define CPPTEST_USER_STUB_getLastComms
#define CPPTEST_STUB_getRemoteAiLevel user
#define CPPTEST_USER_STUB_getRemoteAiLevel
#define CPPTEST_STUB_getRemotePfiLevel user
#define CPPTEST_USER_STUB_getRemotePfiLevel
#define CPPTEST_STUB_getSysId user
#define CPPTEST_USER_STUB_getSysId
#define CPPTEST_STUB_getVariantId user
#define CPPTEST_USER_STUB_getVariantId
#define CPPTEST_STUB_initCommonInputSignal user
#define CPPTEST_USER_STUB_initCommonInputSignal
#define CPPTEST_STUB_isAdcError user
#define CPPTEST_USER_STUB_isAdcError
#define CPPTEST_STUB_isAdcOORHigh user
#define CPPTEST_USER_STUB_isAdcOORHigh
#define CPPTEST_STUB_isAdcOORLow user
#define CPPTEST_USER_STUB_isAdcOORLow
#define CPPTEST_STUB_isCanError user
#define CPPTEST_USER_STUB_isCanError
#define CPPTEST_STUB_isCanOORHigh user
#define CPPTEST_USER_STUB_isCanOORHigh
#define CPPTEST_STUB_isCanOORLow user
#define CPPTEST_USER_STUB_isCanOORLow
#define CPPTEST_STUB_isVariantInGroup user
#define CPPTEST_USER_STUB_isVariantInGroup
#define CPPTEST_STUB_main
#define CPPTEST_UNDEFINED_main
#define CPPTEST_STUB_mcAddCanBus user
#define CPPTEST_USER_STUB_mcAddCanBus
#define CPPTEST_STUB_mcGetAiLevel user
#define CPPTEST_USER_STUB_mcGetAiLevel
#define CPPTEST_STUB_mcGetHpoCurrent user
#define CPPTEST_USER_STUB_mcGetHpoCurrent
#define CPPTEST_STUB_mcGetHpoLsoDutyCycle user
#define CPPTEST_USER_STUB_mcGetHpoLsoDutyCycle
#define CPPTEST_STUB_mcGetLpoCurrent user
#define CPPTEST_USER_STUB_mcGetLpoCurrent
#define CPPTEST_STUB_mcGetLpoLsoDutyCycle user
#define CPPTEST_USER_STUB_mcGetLpoLsoDutyCycle
#define CPPTEST_STUB_mcGetMpoCurrent user
#define CPPTEST_USER_STUB_mcGetMpoCurrent
#define CPPTEST_STUB_mcGetMpoLsoDutyCycle user
#define CPPTEST_USER_STUB_mcGetMpoLsoDutyCycle
#define CPPTEST_STUB_mcGetPfiFrequency user
#define CPPTEST_USER_STUB_mcGetPfiFrequency
#define CPPTEST_STUB_mcGetSsVoltage user
#define CPPTEST_USER_STUB_mcGetSsVoltage
#define CPPTEST_STUB_ocTcEnableParallelController user
#define CPPTEST_USER_STUB_ocTcEnableParallelController
#define CPPTEST_STUB_ocTcGetCurrent user
#define CPPTEST_USER_STUB_ocTcGetCurrent
#define CPPTEST_STUB_ocTcGetPwmDutyCycle user
#define CPPTEST_USER_STUB_ocTcGetPwmDutyCycle
#define CPPTEST_STUB_ocTcGetPwmFrequency user
#define CPPTEST_USER_STUB_ocTcGetPwmFrequency
#define CPPTEST_STUB_ocTcGetStatus user
#define CPPTEST_USER_STUB_ocTcGetStatus
#define CPPTEST_STUB_ocTcGetVoltage user
#define CPPTEST_USER_STUB_ocTcGetVoltage
#define CPPTEST_STUB_ocTcLinkParallelClient user
#define CPPTEST_USER_STUB_ocTcLinkParallelClient
#define CPPTEST_STUB_ocTcSetNominalCurrent user
#define CPPTEST_USER_STUB_ocTcSetNominalCurrent
#define CPPTEST_STUB_ocTcSetPwmDutyCycle user
#define CPPTEST_USER_STUB_ocTcSetPwmDutyCycle
#define CPPTEST_STUB_ocTcSetPwmFrequency user
#define CPPTEST_USER_STUB_ocTcSetPwmFrequency
#define CPPTEST_STUB_pfiEnable user
#define CPPTEST_USER_STUB_pfiEnable
#define CPPTEST_STUB_pfiGetFreqAlt user
#define CPPTEST_USER_STUB_pfiGetFreqAlt
#define CPPTEST_STUB_pfiGetFrequency user
#define CPPTEST_USER_STUB_pfiGetFrequency
#define CPPTEST_STUB_pfiGetNumChannels user
#define CPPTEST_USER_STUB_pfiGetNumChannels
#define CPPTEST_STUB_scGetCurrent user
#define CPPTEST_USER_STUB_scGetCurrent
#define CPPTEST_STUB_scGetLevelAlt user
#define CPPTEST_USER_STUB_scGetLevelAlt
#define CPPTEST_STUB_scGetVoltage user
#define CPPTEST_USER_STUB_scGetVoltage
#define CPPTEST_STUB_scSetInputFiltering user
#define CPPTEST_USER_STUB_scSetInputFiltering
#define CPPTEST_STUB_setAppError user
#define CPPTEST_USER_STUB_setAppError
#define CPPTEST_STUB_setCommStatusArrayValue user
#define CPPTEST_USER_STUB_setCommStatusArrayValue
#define CPPTEST_STUB_ssGetState user
#define CPPTEST_USER_STUB_ssGetState
#define CPPTEST_STUB_ssGetVoltage user
#define CPPTEST_USER_STUB_ssGetVoltage
#define CPPTEST_STUB_ssIsFaulted user
#define CPPTEST_USER_STUB_ssIsFaulted
#define CPPTEST_STUB_ssSetState user
#define CPPTEST_USER_STUB_ssSetState
#define CPPTEST_STUB_ssSetVoltage user
#define CPPTEST_USER_STUB_ssSetVoltage
#define CPPTEST_STUB_sysGetUptime user
#define CPPTEST_USER_STUB_sysGetUptime
#define CPPTEST_STUB_timerPeriodValidation user
#define CPPTEST_USER_STUB_timerPeriodValidation
#define CPPTEST_STUB_timerSetTimerPeriodMsec user
#define CPPTEST_USER_STUB_timerSetTimerPeriodMsec
#define CPPTEST_STUB_uint8ToCommStatus user
#define CPPTEST_USER_STUB_uint8ToCommStatus
#define CPPTEST_STUB__A8_DATA_
#define CPPTEST_UNDEFINED__A8_DATA_
#define CPPTEST_STUB__A9_DATA_
#define CPPTEST_UNDEFINED__A9_DATA_
#define CPPTEST_STUB__LITERAL_DATA_
#define CPPTEST_UNDEFINED__LITERAL_DATA_
#define CPPTEST_STUB__SMALL_DATA_
#define CPPTEST_UNDEFINED__SMALL_DATA_
#define CPPTEST_STUB__lc_u_int_tab
#define CPPTEST_UNDEFINED__lc_u_int_tab
#define CPPTEST_STUB__lc_u_trap_tab
#define CPPTEST_UNDEFINED__lc_u_trap_tab
#define CPPTEST_STUB__lc_ub_csa_01
#define CPPTEST_UNDEFINED__lc_ub_csa_01
#define CPPTEST_STUB__lc_ub_ustack
#define CPPTEST_UNDEFINED__lc_ub_ustack
#define CPPTEST_STUB__lc_ue_csa_01
#define CPPTEST_UNDEFINED__lc_ue_csa_01
#define CPPTEST_STUB__lc_ue_istack
#define CPPTEST_UNDEFINED__lc_ue_istack
#define CPPTEST_STUB__lc_ue_ustack
#define CPPTEST_UNDEFINED__lc_ue_ustack
#define CPPTEST_STUB_mpCore1Stopped
#define CPPTEST_UNDEFINED_mpCore1Stopped
#define CPPTEST_STUB_mpCore2Stopped
#define CPPTEST_UNDEFINED_mpCore2Stopped
#define CPPTEST_STUB_mpCore3Stopped
#define CPPTEST_UNDEFINED_mpCore3Stopped
#define CPPTEST_STUB_mpCore4Stopped
#define CPPTEST_UNDEFINED_mpCore4Stopped
#define CPPTEST_STUB_mpCore5Stopped
#define CPPTEST_UNDEFINED_mpCore5Stopped
#define CPPTEST_STUB_mpCpuStopFlag
#define CPPTEST_UNDEFINED_mpCpuStopFlag
/*   CLOSE_FILE Include File */
 
struct __CPTR_Dummy_Type
{
  char nonEmpty ;
} ;
 
CppTestTranslationUnitInfo
  __CPTR_tui_3317256138_17380_1797828863560 = { 0U , "C:\\Users\\tyagiu\\parasoft\\workspace\\.cpptest\\ARVPPD-VCU\\file-data\\channel_init_vcu.c6b20d130\\tested\\harness_ildb.xml" } ;
#define __CPTR_tui & __CPTR_tui_3317256138_17380_1797828863560
#define _cpptest_strdata_var( id , bogus ) _cpptest_strdata [ id ]
 
static const char *
  _cpptest_strdata [] = { 0 , "TestSuite_channel_init_vcu_c_a8ea18d5" , "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\channel_init_vcu\\test\\TestSuite_channel_init_vcu_c.c" ,
                        "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_DEVICE_INVALID" , "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_ERR_NONE" ,
                        "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_baudRateError" , "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_busEnabledError" , "0" , "cbSetBaudRate_callCount" ,
                        "cbSetBusEnabled_callCount" , "getCanBaudrate_callCount" , "setAppError_callCount" , "all_can_ports_size" , "CanPort_t_begin_callCount" , "CanPort_t_iterate_callCount" , "getDeviceIndexFromId_callCount" ,
                        "getCanBus_callCount" , "mcAddCanBus_callCount" , "1" , "getCanBaudrate_observed == cbSetBaudRate_config" , "initCommonInputSignal_callCount" , 0 } ;
#define CppTest_Stub__Call_getCanBusGroup_getCanBusGroup CppTest_Stub_getCanBusGroup_getCanBusGroup
#define CppTest_Stub__Adl_Call_getCanBusGroup_getCanBusGroup CppTest_Stub_getCanBusGroup_getCanBusGroup
#define CppTest_Stub__Call_cbSetBusEnabled_cbSetBusEnabled CppTest_Stub_cbSetBusEnabled_cbSetBusEnabled
#define CppTest_Stub__Adl_Call_cbSetBusEnabled_cbSetBusEnabled CppTest_Stub_cbSetBusEnabled_cbSetBusEnabled
#define CppTest_Stub__Call_cbSetBaudRate_cbSetBaudRate CppTest_Stub_cbSetBaudRate_cbSetBaudRate
#define CppTest_Stub__Adl_Call_cbSetBaudRate_cbSetBaudRate CppTest_Stub_cbSetBaudRate_cbSetBaudRate
#define CppTest_Stub__Call_getDeviceGroup_getDeviceGroup getDeviceGroup
#define CppTest_Stub__Adl_Call_getDeviceGroup_getDeviceGroup getDeviceGroup
#define CppTest_Stub__Call_CanPort_t_begin_CanPort_t_begin CppTest_Stub_CanPort_t_begin_CanPort_t_begin
#define CppTest_Stub__Adl_Call_CanPort_t_begin_CanPort_t_begin CppTest_Stub_CanPort_t_begin_CanPort_t_begin
#define CppTest_Stub__Call_CanPort_t_valid_CanPort_t_valid CanPort_t_valid
#define CppTest_Stub__Adl_Call_CanPort_t_valid_CanPort_t_valid CanPort_t_valid
#define CppTest_Stub__Call_CanPort_t_iterate_CanPort_t_iterate CppTest_Stub_CanPort_t_iterate_CanPort_t_iterate
#define CppTest_Stub__Adl_Call_CanPort_t_iterate_CanPort_t_iterate CppTest_Stub_CanPort_t_iterate_CanPort_t_iterate
#define CppTest_Stub__Call_getDeviceIndexFromId_getDeviceIndexFromId CppTest_Stub_getDeviceIndexFromId_getDeviceIndexFromId
#define CppTest_Stub__Adl_Call_getDeviceIndexFromId_getDeviceIndexFromId CppTest_Stub_getDeviceIndexFromId_getDeviceIndexFromId
#define CppTest_Stub__Call_getCanBus_getCanBus CppTest_Stub_getCanBus_getCanBus
#define CppTest_Stub__Adl_Call_getCanBus_getCanBus CppTest_Stub_getCanBus_getCanBus
#define CppTest_Stub__Call_getCanBaudrate_getCanBaudrate CppTest_Stub_getCanBaudrate_getCanBaudrate
#define CppTest_Stub__Adl_Call_getCanBaudrate_getCanBaudrate CppTest_Stub_getCanBaudrate_getCanBaudrate
#define CppTest_Stub__Call_mcAddCanBus_mcAddCanBus CppTest_Stub_mcAddCanBus_mcAddCanBus
#define CppTest_Stub__Adl_Call_mcAddCanBus_mcAddCanBus CppTest_Stub_mcAddCanBus_mcAddCanBus
#define CppTest_Stub__Call_setAppError_setAppError CppTest_Stub_setAppError_setAppError
#define CppTest_Stub__Adl_Call_setAppError_setAppError CppTest_Stub_setAppError_setAppError
#define CppTest_Stub__Call_initCommonInputSignal_initCommonInputSignal CppTest_Stub_initCommonInputSignal_initCommonInputSignal
#define CppTest_Stub__Adl_Call_initCommonInputSignal_initCommonInputSignal CppTest_Stub_initCommonInputSignal_initCommonInputSignal
#define CppTest_Stub__Call_deviceCbInit_deviceCbInit deviceCbInit
#define CppTest_Stub__Adl_Call_deviceCbInit_deviceCbInit deviceCbInit
#define CppTest_Stub__Call_deviceChInit_deviceChInit deviceChInit
#define CppTest_Stub__Adl_Call_deviceChInit_deviceChInit deviceChInit
#line 11 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\cpptest_pre.h"
 
struct CppTest_Dummy_Type
{
  char nonEmpty ;
} ;
 
struct CppTest_Safe_Dummy_Type
{
  char nonEmpty ;
} ;
 
struct CppTest_Auto_Dummy_Type
{
  char nonEmpty ;
} ;
#line 39
 
typedef
struct CppTest_Dummy_Type CppTest_Dummy ;
 
typedef
struct CppTest_Safe_Dummy_Type CppTest_Safe_Dummy ;
 
typedef
struct CppTest_Auto_Dummy_Type CppTest_Auto_Dummy ;
#line 16 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\stddef.h"
#pragma nomisrac 6.3,18.4,19.7,19.10,19.11,20.1
#line 24
 
typedef
unsigned
  size_t ;
 
typedef
__wchar_t
  wchar_t ;
 
typedef
__ptrdiff_t
  ptrdiff_t ;
#line 41
 
typedef
#line 37
  union
  {
    long long ll ;
    long double ld ;
    char * cp ;
  } max_align_t ;
#line 57
#pragma nomisrac restore
#line 32 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\cpptest_stddef.h"
 
typedef
size_t
  CppTest_SizeType ;
#line 26 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\limits.h"
#pragma nomisrac 19.4,20.1
#line 29 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\typeinfo.h"
#pragma nomisrac 19.4,19.7,19.10,19.12,19.13,20.1
#line 81
#pragma nomisrac restore
#line 70 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\limits.h"
#pragma nomisrac restore
#line 69 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\cpptest_common.h"
 
typedef
#line 62
  struct
  {
    char * ptr ;
    CppTest_SizeType len ;
    CppTest_SizeType size ;
  } CppTestExpandableString ;
#line 78
 
typedef
#line 71
  struct CppTestListElement_s
  {
    char * data ;
    struct CppTestListElement_s * next ;
    struct CppTestListElement_s * prev ;
  } CppTestListElement ;
#line 85
 
typedef
#line 80
  struct
  {
    CppTestListElement * head ;
    CppTestListElement * tail ;
  } CppTestList ;
#line 92
 
typedef
#line 87
  struct
  {
    const char * name ;
    const char * value ;
  } CppTest_Property ;
 
typedef
CppTestListElement *
  CppTestListIterator ;
 
typedef
const CppTestListElement *
  CppTestListConstIterator ;
 
typedef
unsigned long
  CppTest_ULong ;
 
typedef
wchar_t
  CppTest_wchar_t ;
 
extern void
  cpptestExpandableStringInit (
  CppTestExpandableString * es ,
  CppTest_SizeType initSize ) ;
 
extern void
  cpptestExpandableStringClear (
  CppTestExpandableString * es ) ;
 
extern void
  cpptestExpandableStringExpand (
  CppTestExpandableString * es ) ;
 
extern void
  cpptestExpandableStringAppend (
  CppTestExpandableString * es ,
  const char * str ,
  CppTest_SizeType len ) ;
 
extern void
  cpptestExpandableStringAppendChar (
  CppTestExpandableString * es ,
  char c ) ;
 
extern void
  cpptestExpandableStringDispose (
  CppTestExpandableString * es ) ;
 
extern void
  cpptestListInit (
  CppTestList * l ) ;
 
typedef
void ( * ListElementDestructor ) ( char * data ,
void * additionalParameter ) ;
 
extern void
  cpptestListClear (
  CppTestList * l ,
  ListElementDestructor destructor ,
  void * additionalParameter ) ;
 
extern CppTestListIterator
cpptestListRemove (
CppTestList * l ,
CppTestListIterator it ) ;
 
extern void
  cpptestListPushFront (
  CppTestList * l ,
  char * data ) ;
 
extern char *
  cpptestListFrontElement (
  const CppTestList * l ) ;
 
extern void
  cpptestListPushBack (
  CppTestList * l ,
  char * data ) ;
 
extern CppTestListIterator
cpptestListGetIterator (
const CppTestList * l ) ;
 
extern char *
  cpptestListIteratorElement (
  CppTestListConstIterator it ) ;
 
extern CppTestListIterator
cpptestListIteratorNext (
CppTestListConstIterator it ) ;
 
extern int
  cpptestListIteratorEnd (
  CppTestListConstIterator it ) ;
 
extern char *
  cpptestStrDup (
  const char * str ) ;
 
extern unsigned
  cpptestStrLen (
  const char * str ) ;
 
extern int
  cpptestIsSpace (
  int c ) ;
 
extern int
  cpptestToLower (
  int c ) ;
 
extern int
  cpptestStrCmp (
  const char * str1 ,
  const char * str2 ) ;
 
extern int
  cpptestStrNCmp (
  const char * str1 ,
  const char * str2 ,
  unsigned n ) ;
 
extern int
  cpptestStrCaseCmp (
  const char * str1 ,
  const char * str2 ) ;
 
extern unsigned
  cpptestCharToDigit (
  char c ) ;
 
extern const char *
  cpptestStrToInteger (
  const char * str ,
  long long * integer ) ;
 
extern const char *
  cpptestStrToUInteger (
  const char * str ,
  unsigned long long * uinteger ) ;
 
extern const char *
  cpptestStrToBool (
  const char * str ,
  int * result ) ;
 
extern void
  cpptestIntToBitStrMask (
  char * bitString ,
  unsigned value ,
  unsigned mask ) ;
 
extern CppTest_wchar_t *
  cpptestWStrDup (
  const CppTest_wchar_t * str ) ;
 
extern unsigned
  cpptestWStrLen (
  const CppTest_wchar_t * str ) ;
 
extern int
  cpptestWStrCmp (
  const CppTest_wchar_t * str1 ,
  const CppTest_wchar_t * str2 ) ;
 
extern int
  cpptestWStrNCmp (
  const CppTest_wchar_t * str1 ,
  const CppTest_wchar_t * str2 ,
  unsigned n ) ;
 
extern unsigned
  cpptestWCharToDigit (
  CppTest_wchar_t c ) ;
 
extern const CppTest_wchar_t *
  cpptestWStrToInteger (
  const CppTest_wchar_t * str ,
  long long * integer ) ;
 
extern const CppTest_wchar_t *
  cpptestWStrToUInteger (
  const CppTest_wchar_t * str ,
  unsigned long long * uinteger ) ;
#line 225
 
extern void *
  cpptestMalloc (
  CppTest_SizeType size ) ;
 
extern void *
  cpptestAlloc (
  CppTest_SizeType size ) ;
 
extern void
  cpptestFree (
  void * str ) ;
 
extern void *
  cpptestMemCpy (
  void * dest ,
  const void * src ,
  CppTest_SizeType size ) ;
 
extern void *
  cpptestMemset (
  void * ptr ,
  int c ,
  CppTest_SizeType num ) ;
 
extern char *
  cpptestMarshallWord (
  short data ,
  char * buf ) ;
 
extern char *
  cpptestMarshallDWord (
  int data ,
  char * buf ) ;
#line 255
 
typedef
struct CppTestTreeNode *
  CppTestTree ;
#line 261
 
extern void
  cpptestTreeInit (
  CppTestTree * tree ) ;
#line 267
 
extern void
  cpptestTreeClear (
  CppTestTree * tree ) ;
#line 274
 
extern int
  cpptestTreeFind (
  CppTestTree * tree ,
  const char * key ,
  void ** ret ) ;
#line 280
 
extern void
  cpptestTreeAdd (
  CppTestTree * tree ,
  const char * key ,
  void * value ) ;
 
typedef
void
  CppTestTreeCallBackRoutine (
  const char * key ,
  void * value ) ;
 
typedef
CppTestTreeCallBackRoutine *
  CppTestTreeCallBack ;
#line 289
 
extern void
  cpptestTreeTraverseInorder (
  const CppTestTree * tree ,
  const CppTestTreeCallBack callback ) ;
#line 297
 
extern void
  cpptestAddProperty (
  const char * name ,
  const char * value ) ;
#line 310
 
extern void
  cpptestParseAndAddProperties (
  char * properties ) ;
#line 316
 
extern int
  cpptestHasProperty (
  const char * name ) ;
#line 323
 
extern const char *
  cpptestGetProperty (
  const char * name ) ;
#line 330
 
extern const char *
  cpptestGetPropertyEx (
  const char * name ,
  const char * defaultValue ) ;
#line 337
 
extern long long
  cpptestGetIntProperty (
  const char * name ) ;
#line 344
 
extern long long
  cpptestGetIntPropertyEx (
  const char * name ,
  long long defaultValue ) ;
#line 351
 
extern unsigned long long
  cpptestGetUIntProperty (
  const char * name ) ;
#line 358
 
extern unsigned long long
  cpptestGetUIntPropertyEx (
  const char * name ,
  unsigned long long defaultValue ) ;
#line 365
 
extern int
  cpptestGetBoolProperty (
  const char * name ) ;
#line 372
 
extern int
  cpptestGetBoolPropertyEx (
  const char * name ,
  int defaultValue ) ;
#line 378
 
extern const char *
  cpptestPathRelativeToAbsolute (
  const char * relPath ,
  const char * relToFileName ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\cpptest_system.h"
 
typedef
#line 12
  struct
  {
    void * ( * mallocFunc ) ( CppTest_SizeType size ) ;
    void * ( * callocFunc ) ( CppTest_SizeType elements , CppTest_SizeType elem_size ) ;
    void * ( * reallocFunc ) ( void * ptr , CppTest_SizeType new_size ) ;
    void ( * freeFunc ) ( void * ptr ) ;
  } CppTest_System ;
#line 16 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\float.h"
#pragma nomisrac 6.3,19.7,20.1
#line 35
 
extern int
  _fegetfltrounds ( void ) ;
#line 237
#pragma nomisrac restore
#line 17 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\setjmp.h"
#pragma nomisrac 1.1,6.3,20.1,20.2
#line 30
 
typedef
int *
  jmp_buf [ 16 ] ;
 
extern int
  setjmp (
  jmp_buf ) ;
 
extern void
  longjmp (
  jmp_buf ,
  int ) __noreturn__ ;
#line 215 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\cpptest_runtime_u.h"
 
typedef
unsigned
  CppTest_ErrorCode ;
#line 240
 
typedef
void ( * __CPTR_TestCasePtr ) ( void ) ;
 
typedef
void ( * __CPTR_TestCaseBreakFuncPtr ) ( void ) ;
 
struct
  _CONTEXT ;
 
struct
  _EXCEPTION_RECORD ;
 
struct
  CppTest_DataSource ;
 
struct
  CppTest_DsCsvData ;
 
typedef
struct CppTestEnumeratorStruct CppTestEnumerator ;
 
struct CppTestEnumeratorStruct
{
  const char * name ;
  long long value ;
} ;
 
typedef
struct CppTestEnumInfoStruct CppTestEnumInfo ;
 
struct CppTestEnumInfoStruct
{
  const char * name ;
  const char * scope ;
  int scoped ;
  CppTestEnumerator * enumerators ;
} ;
 
typedef
struct CppTestEnumTypeStringStruct CppTestEnumTypeString ;
 
struct CppTestEnumTypeStringStruct
{
  const char * str ;
  CppTestEnumInfo * enumInfo ;
} ;
 
typedef
struct CppTest_CheckerStruct CppTest_Checker ;
 
typedef
struct CppTest_StubInfoStruct CppTest_StubInfo ;
 
typedef
struct CppTest_StubCallInfoStruct CppTest_StubCallInfo ;
 
typedef
void ( * CppTest_Checker_Callback ) ( CppTest_StubInfo * stubInfo ,
void * data ) ;
 
typedef
void ( * CppTest_Stub_Callback ) ( void ) ;
 
struct CppTest_CheckerStruct
{
  CppTest_Checker * next ;
  CppTest_Checker_Callback checker ;
  void * data ;
} ;
 
struct CppTest_StubInfoStruct
{
  const char * userId ;
  CppTest_Stub_Callback callbackPtr ;
  int lastCallNo ;
  unsigned flags ;
  CppTest_Checker * firstChecker ;
  CppTest_Checker * lastChecker ;
} ;
 
struct CppTest_StubCallInfoStruct
{
  CppTest_StubInfo * stubInfo ;
  int callNo ;
} ;
 
extern CppTest_StubCallInfo *
  stubCallInfo ;
#line 350
 
extern const char *
  cpptestGetCurrentTestCaseName ( void ) ;
#line 356
 
extern const char *
  cpptestGetCurrentTestSuiteName ( void ) ;
#line 362
 
extern unsigned
  cpptestGetCurrentTestCaseIteration ( void ) ;
#line 376
 
extern const char *
  cpptestGetCurrentTestCaseFile ( void ) ;
#line 382
 
extern unsigned
  cpptestGetCurrentTestCaseLine ( void ) ;
#line 389
 
extern void
  cpptestCommunicationBegin ( void ) ;
 
extern void
  cpptestCommunicationEnd ( void ) ;
 
extern void
  cpptestTestRunnerBegin ( void ) ;
 
extern void
  cpptestTestRunnerEnd ( void ) ;
 
extern void
  cpptestTestSuiteBegin (
  const char * name ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestTestSuiteEnd ( void ) ;
 
extern void
  cpptestTestCaseBegin (
  const char * name ,
  CppTest_ErrorCode expectedErrorCode ,
  unsigned expectedErrorCodeMask ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestTestCaseEnd ( void ) ;
 
extern void
  cpptestDsForCurrentTestCaseInitialized (
  struct CppTest_DataSource * dataSource ) ;
 
extern void
  cpptestDsTestCaseBegin (
  const char * name ,
  CppTest_ErrorCode expectedErrorCode ,
  unsigned expectedErrorCodeMask ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestDsTestCaseEnd ( void ) ;
 
extern void
  cpptestDsTestCaseIterationBegin (
  unsigned iteration ,
  const char * signature ) ;
 
extern void
  cpptestDsTestCaseIterationEnd ( void ) ;
#line 446
 
extern const char *
  cpptestFormatBuffer (
  char * buffer ,
  const char * format ,
  ... ) ;
#line 454
 
extern const char *
  CppTest_Format (
  const char * format ,
  ... ) ;
#line 465
 
extern int
  cpptestCharPtrsEqual (
  const char * expected ,
  const char * actual ) ;
#line 476
 
extern int
  cpptestWCharPtrsEqual (
  const void * expected ,
  const void * actual ) ;
 
extern int
  cpptestWCharPtrsNEqual (
  const void * expected ,
  const void * actual ,
  unsigned maxSize ) ;
 
extern void
  cpptestUnhandledStructuredExceptionInThread (
  unsigned code ) ;
 
extern int
  cpptestUnhandledStructuredExceptionInTestCase (
  unsigned code ) ;
 
extern void
  cpptestUnhandledCppExceptionInThread ( void ) ;
 
extern void
  cpptestNoExpectedCppExceptionInTestCase (
  const char * e ) ;
 
extern void
  cpptestUnhandledStdExceptionInTestCase (
  const char * what ) ;
 
extern void
  cpptestUnhandledCppExceptionInTestCase ( void ) ;
#line 503
 
extern void
  cpptestSignalFound (
  int sigNo ) ;
 
extern __CPTR_TestCaseBreakFuncPtr
  cpptestGetTestCaseBreakFuncPtr ( void ) ;
 
extern __CPTR_TestCaseBreakFuncPtr
  cpptestSetTestCaseBreakFuncPtr (
  __CPTR_TestCaseBreakFuncPtr funcpPtr ) ;
#line 671
 
extern int
  CppTest_IsCurrentTestCase (
  const char * id ) ;
#line 677
 
extern const char *
  CppTest_GetCurrentTestCaseName ( void ) ;
#line 683
 
extern const char *
  CppTest_GetCurrentTestSuiteName ( void ) ;
#line 689
 
typedef
struct CppTest_StreamRedirectStruct CppTest_StreamRedirect ;
 
typedef
void ( * CppTest_ClearFlush ) ( void ) ;
 
typedef
int ( * CppTest_StreamDup ) ( long ,
int ) ;
#line 698
 
void
  CppTest_flushStdOutput ( void ) ;
#line 706
 
void
  CppTest_flushStdError ( void ) ;
#line 713
 
void
  CppTest_clearStdInput ( void ) ;
 
int
  CppTest_streamDup (
  long ,
  int ) ;
#line 782
 
extern CppTest_StreamRedirect *
  CppTest_StreamRedirectInput (
  int fd ,
  const char * value ,
  CppTest_ClearFlush ptr ,
  CppTest_StreamDup ptr1 ) ;
#line 797
 
extern CppTest_StreamRedirect *
  CppTest_StreamRedirectNInput (
  int fd ,
  const char * value ,
  unsigned size ,
  CppTest_ClearFlush ptr ,
  CppTest_StreamDup ptr1 ) ;
#line 809
 
extern CppTest_StreamRedirect *
  CppTest_StreamRedirectOutput (
  int fd ,
  CppTest_ClearFlush ptr ) ;
#line 824
 
extern int
  CppTest_StreamCompare (
  CppTest_StreamRedirect * redirect ,
  const char * value ) ;
#line 842
 
extern int
  CppTest_StreamNCompare (
  CppTest_StreamRedirect * redirect ,
  const char * value ,
  unsigned size ) ;
#line 855
 
extern int
  CppTest_StreamSearch (
  CppTest_StreamRedirect * redirect ,
  const char * pattern ) ;
#line 868
 
extern int
  CppTest_StreamNSearch (
  CppTest_StreamRedirect * redirect ,
  const char * pattern ,
  unsigned size ) ;
#line 882
 
extern char *
  CppTest_StreamReadData (
  CppTest_StreamRedirect * redirect ,
  unsigned * len ) ;
#line 892
 
extern void
  CppTest_StreamReset (
  CppTest_StreamRedirect * redirect ) ;
#line 900
 
extern void
  CppTest_ClearRedirects ( void ) ;
#line 909
 
extern struct CppTest_DataSource *
  cpptestGetCurrentDataSource ( void ) ;
#line 915
 
extern void
  cpptestIgnoreCurrStackElement ( void ) ;
 
typedef
void ( * CppTestThreadInitCallback ) ( void ) ;
 
extern void
  cpptestSetThreadInitCallback (
  CppTestThreadInitCallback callback ) ;
#line 929
 
extern void
  cpptestInitializeRuntime (
  CppTestThreadInitCallback threadInitCallback ,
  CppTest_Property * properties ,
  CppTestEnumTypeString * enumTypeStrings ,
  CppTest_StubInfo ** stubInfos ,
  CppTest_System * system ) ;
#line 940
 
extern void
  cpptestFinalizeRuntime ( void ) ;
#line 948
 
extern void
  cpptestCheckMemoryLeaks (
  const char * file ,
  unsigned line ,
  int isAssert ) ;
#line 955
 
typedef
#line 952
  struct
  {
    long long seconds ;
    long long nanoseconds ;
  } CppTest_Time ;
#line 963
 
extern void
  cpptestCheckTimeout ( void ) ;
#line 969
 
extern CppTest_Time
CppTest_TimeInit (
long long seconds ,
long long nanoseconds ) ;
#line 976
 
extern CppTest_Time
CppTest_TimeCurrent ( void ) ;
 
extern CppTest_Time
CppTest_TimeDiff (
CppTest_Time t1 ,
CppTest_Time t2 ) ;
#line 990
 
extern int
  CppTest_TimeCompare (
  CppTest_Time t1 ,
  CppTest_Time t2 ) ;
#line 996
 
const char *
  CppTestCallProgramWrapper (
  const char * program ,
  int * pResult ,
  const char * param1 ,
  const char * param2 ,
  const char * param3 ) ;
#line 1003
 
extern void
  cpptestUnhandledExceptionTerminate ( void ) ;
#line 1010
 
extern void
  cpptestAssertException (
  const char * file ,
  unsigned line ,
  const char * message ,
  const char * arg1 ,
  const char * arg2 ,
  const char * arg3 ,
  const char * arg4 ,
  int kind ) ;
 
void
  CppTest_InitializeRuntime ( void ) ;
 
void
  CppTest_FinalizeRuntime ( void ) ;
 
void
  CppTest_Initialize ( void ) ;
 
void
  CppTest_Finalize ( void ) ;
 
extern char **
  CppTest_CmdLineToArgv (
  const char * cmdLine ,
  int * argc ) ;
 
extern void
  CppTest_FreeArgv (
  int argc ,
  char * argv [] ) ;
 
extern CppTest_wchar_t **
  CppTest_CmdLineToArgvW (
  const CppTest_wchar_t * cmdLine ,
  int * argc ) ;
 
extern void
  CppTest_FreeArgvW (
  int argc ,
  CppTest_wchar_t * argv [] ) ;
 
int
  CppTest_Main (
  int argc ,
  char * argv [] ) ;
 
int
  CppTest_MainW (
  int argc ,
  CppTest_wchar_t * argv [] ) ;
 
void
  CppTest_ModuleMain (
  int startAfter ) ;
 
extern const char *
  cpptestStringPool (
  int id ,
  const char * str ) ;
 
extern void
  cpptestValidateTriggerName (
  const char * triggerName ,
  const char * file ,
  unsigned line ) ;
 
extern CppTest_StubInfo *
  cpptestGetStubInfo (
  const char * userId ,
  unsigned context ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestRegisterStubCallback (
  const char * userId ,
  CppTest_Stub_Callback callbackPtr ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestUnregisterStubCallback (
  const char * userId ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestUnregisterAllStubCallbacks ( void ) ;
 
extern int
  cpptestCallStubCallback (
  const char * userId ,
  ... ) ;
 
extern void
  cpptestCallTriggerCallback (
  const char * userId ) ;
 
extern int
  cpptestIsOriginalDefinitionAvailable ( void ) ;
 
extern int
  cpptestHasStubCallback (
  const char * userId ,
  const char * file ,
  unsigned line ) ;
 
extern CppTest_StubInfo *
  cpptestStubCalled (
  CppTest_StubInfo * stubInfo ) ;
 
extern CppTest_Stub_Callback
  cpptestStubInvokeCallback (
  CppTest_StubCallInfo * sci ) ;
 
extern CppTest_StubInfo *
  cpptestStubInfo (
  const char * userId ) ;
 
int
  CppTest_IsCurrentContext (
  const char * context ) ;
#line 1081
 
extern void *
  cpptestDsMalloc (
  CppTest_SizeType size ) ;
 
extern void
  cpptestDsFree (
  void * str ) ;
 
extern void
  cpptestDsCsvError (
  CppTest_ErrorCode errorCode ,
  const char * err ,
  const char * file ,
  unsigned line ,
  unsigned column ) ;
 
extern void
  cpptestDsCsvErrorOpeningFile (
  const char * err ,
  const char * file ) ;
 
extern void
  cpptestNoDsError (
  const char * dataSourceName ) ;
 
extern void
  cpptestDsErrorInValue (
  const char * value ) ;
 
extern void
  cpptestDsUnknownValue (
  const char * name ) ;
 
extern int
  cpptestDsNotInitialized ( void ) ;
 
extern int
  cpptestDsMethodNotInitialized (
  const char * method ) ;
 
extern void
  cpptestAssertCall (
  const char * message ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestExitCall (
  int exitCode ) ;
 
extern void
  cpptestAbortCall ( void ) ;
 
extern void
  cpptestRiseCall (
  int exitCode ) ;
#line 1127
 
extern void
  cpptestTooLargeStackTrace (
  unsigned maxAllowedStackTraceDepth ) ;
 
extern void
  cpptestTestCaseNotValidated (
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestTriggerError (
  const char * triggerName ,
  unsigned errorCode ,
  const void * details ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReport (
  const char * txt ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ,
  int reportStackTrace ) ;
 
extern void
  cpptestReportBool (
  const char * txt ,
  int value ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportInteger (
  const char * txt ,
  long long value ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportUInteger (
  const char * txt ,
  unsigned long long value ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportFloat (
  const char * txt ,
  long double value ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportCStr (
  const char * txt ,
  const char * value ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportCStrN (
  const char * txt ,
  const char * value ,
  unsigned maxSize ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportMemBuffer (
  const char * txt ,
  const void * value ,
  unsigned size ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportPtr (
  const char * txt ,
  int isNull ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestReportEnum (
  const char * txt ,
  CppTestEnumInfo * enumInfo ,
  long long value ,
  CppTest_StubCallInfo * stubCallInfo ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestTriggerReport (
  const char * triggerName ,
  const char * txt ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionBool (
  const char * valueString ,
  int value ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionInteger (
  const char * valueString ,
  long long value ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionUInteger (
  const char * valueString ,
  unsigned long long value ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionFloat (
  const char * valueString ,
  long double value ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionCStr (
  const char * valueString ,
  const char * value ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionCStrN (
  const char * valueString ,
  const char * value ,
  unsigned maxSize ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionMemBuffer (
  const char * valueString ,
  const void * value ,
  unsigned size ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionPtr (
  const char * valueString ,
  int isNull ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionExternal (
  const char * userMessage ,
  const char * ret ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestPostConditionEnum (
  CppTestEnumInfo * enumInfo ,
  const char * valueString ,
  long long value ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestExternalProcessError (
  CppTest_ErrorCode errorCode ,
  const char * err ) ;
 
extern void
  cpptestExternalProcessErrorFull (
  CppTest_ErrorCode errorCode ,
  const char * err ,
  const char * program ,
  const char * param1 ,
  const char * param2 ,
  const char * param3 ) ;
#line 1211
 
extern int
  cpptestAssertion (
  int value ,
  const char * userMessage ,
  const char * conditionStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestBitAssertion (
  int value ,
  unsigned mask ,
  unsigned expected ,
  unsigned actual ,
  const char * userMessage ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestEqualAssertion (
  int value ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestBoolEqualAssertion (
  int value ,
  int expected ,
  int actual ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestIntegerEqualAssertion (
  int value ,
  long long expected ,
  long long actual ,
  int hasDelta ,
  long long delta ,
  unsigned * arrayIndex ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
#line 1233
 
extern int
  cpptestUIntegerEqualAssertion (
  int value ,
  unsigned long long expected ,
  unsigned long long actual ,
  int hasDelta ,
  unsigned long long delta ,
  unsigned * arrayIndex ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
#line 1239
 
extern int
  cpptestFloatEqualAssertion (
  int value ,
  long double expected ,
  long double actual ,
  int hasDelta ,
  long double delta ,
  unsigned * arrayIndex ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
#line 1245
 
extern int
  cpptestFloatFmtEqualAssertion (
  int value ,
  long double actual ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestCstrEqualAssertion (
  int value ,
  const char * expected ,
  const char * actual ,
  unsigned * arrayIndex ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestCstrNEqualAssertion (
  int value ,
  const char * expected ,
  const char * actual ,
  unsigned maxSize ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestMemBufferEqualAssertion (
  int value ,
  const void * expected ,
  const void * actual ,
  unsigned size ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
#line 1266
 
extern int
  cpptestPtrEqualAssertion (
  int value ,
  const void * expected ,
  const void * actual ,
  unsigned * arrayIndex ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
#line 1273
 
extern int
  cpptestWCstrEqualAssertion (
  int value ,
  const CppTest_wchar_t * expected ,
  const CppTest_wchar_t * actual ,
  unsigned * arrayIndex ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
#line 1280
 
extern int
  cpptestEnumEqualAssertion (
  int value ,
  CppTestEnumInfo * enumInfo ,
  long long expected ,
  long long actual ,
  const char * userMessage ,
  const char * expectedStr ,
  const char * actualStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestEqualAssertionFmt (
  int value ,
  int hasDelta ,
  unsigned * arrayIndex ,
  const char * expectedStr ,
  const char * actualStr ,
  char * expectedFmt ,
  char * actualFmt ,
  char * deltaFmt ,
  int size ,
  int * snprintfResults ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
#line 1292
 
extern void
  cpptestThrowAssertion (
  int value ,
  const char * userMessage ,
  const char * exceptionTypeStr ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestNoThrowAssertion (
  int value ,
  const char * userMessage ,
  CppTest_StubCallInfo * stubCallInfo ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestTriggerAssertion (
  const char * triggerName ,
  const char * userMessage ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestNoExpectedExceptionInTestCase (
  const char * e ) ;
 
extern void
  cpptestStdExceptionInTestCase (
  const char * what ) ;
 
extern void
  cpptestExceptionInTestCase ( void ) ;
 
extern void
  cpptestTestCaseDisabled (
  const char * name ,
  const char * file ,
  unsigned line ) ;
 
extern int
  cpptestCharPtrsNEqual (
  const char * expected ,
  const char * actual ,
  unsigned maxSize ) ;
 
extern int
  cpptestMemBuffersEqual (
  const void * expected ,
  const void * actual ,
  unsigned size ) ;
 
extern int
  cpptestFloatsFmtEqual (
  const char * expected ,
  long double actual ) ;
 
extern void
  cpptestTimeout (
  unsigned long long timeout ) ;
 
extern void
  cpptestUserBreak (
  const char * file ,
  unsigned line ) ;
 
extern jmp_buf *
  cpptestGetJmpBuf ( void ) ;
 
extern void
  cpptestSetJmpCalled (
  int jmpCalled ) ;
 
extern int
  cpptestGetJmpCalled ( void ) ;
 
extern int
  cpptestSetJmpReturn (
  int jmpReturn ) ;
 
extern int
  cpptestGetJmpReturn ( void ) ;
 
typedef
struct CppTestRuntimeCommandHandlerNodeStruct CppTestRuntimeCommandHandlerNode ;
 
struct CppTestRuntimeCommandHandlerNodeStruct
{
  CppTestRuntimeCommandHandlerNode * prev ;
  void ( * handler ) ( unsigned commandId ) ;
} ;
 
extern void
  cpptestAddRuntimeCommandHandler (
  CppTestRuntimeCommandHandlerNode * handler ) ;
 
extern void
  cpptestExecuteRuntimeCommand (
  unsigned commandId ) ;
 
void
  cpptestTestCaseSlave (
  __CPTR_TestCasePtr tc ) ;
 
typedef
struct CppTestExpectationStruct CppTestExpectation ;
 
typedef
struct CppTestCallSequenceNodeStruct CppTestCallSequenceNode ;
 
struct CppTestCallSequenceNodeStruct
{
  CppTest_StubInfo * stubInfo ;
  int times ;
  unsigned calls ;
  CppTestCallSequenceNode * prev ;
  CppTestCallSequenceNode * next ;
  CppTestExpectation * expectation ;
} ;
 
struct CppTestExpectationStruct
{
  CppTestExpectation * next ;
  const char * file ;
  unsigned line ;
  unsigned reported ;
  unsigned passed ;
  void ( * endOfCheckExpectation ) ( CppTestExpectation * expectation ) ;
  union
  {
    struct
    {
      int min ;
      int max ;
      CppTest_StubInfo * stubInfo ;
      int calls ;
    } expectedCalls ;
    struct
    {
      CppTestCallSequenceNode * first ;
      CppTestCallSequenceNode * last ;
      CppTestCallSequenceNode * it ;
      int isLoop ;
      int repeat ;
      int inside ;
    } sequence ;
  } variant ;
} ;
 
void
  cpptestCreateCallExpectation (
  const char * funcId ,
  int min ,
  int max ,
  const char * file ,
  unsigned line ) ;
 
typedef
struct CppTestCallSequenceExpectationStruct CppTestCallSequenceExpectation ;
 
struct CppTestCallSequenceExpectationStruct
{
  CppTestCallSequenceExpectation * ( * Add ) ( const char * funcId ) ;
  CppTestCallSequenceExpectation * ( * AddNTimes ) ( const char * funcId , int times ) ;
  CppTestCallSequenceExpectation * ( * AddAnyTimes ) ( const char * funcId ) ;
} ;
 
CppTestCallSequenceExpectation *
  cpptestCreateCallSequenceExpectation (
  int isLoop ,
  const char * file ,
  unsigned line ) ;
 
extern void
  cpptestCallExpectationAssertion (
  CppTestExpectation * expectation ) ;
 
extern void
  cpptestNullCallSequenceExpectationAssertion (
  CppTestExpectation * expectation ,
  const char * funcId ) ;
 
extern void
  cpptestWrongCallSequenceExpectationAssertion (
  CppTestExpectation * expectation ,
  const char * funcId ,
  const char * expectedFuncId ) ;
 
extern void
  cpptestIncompleteCallSequenceExpectationAssertion (
  CppTestExpectation * expectation ) ;
 
extern void
  cpptestCallSequenceExpectationPassed (
  CppTestExpectation * expectation ) ;
 
extern void
  cpptestAddChecker (
  CppTest_StubInfo * stubInfo ,
  CppTest_Checker * checker ) ;
 
extern void
  cpptestRemoveAllCheckers ( void ) ;
 
extern void
  cpptestCallCheckers (
  CppTest_StubInfo * stubInfo ) ;
 
extern int
  CppTest_AtomicIncrement (
  int * value ) ;
 
extern CppTestEnumInfo *
  cpptestGetEnumInfo (
  int dummy ,
  const char * enumTypeStr ,
  const char * file ,
  unsigned line ) ;
 
extern long long
  cpptestGetEnumeratorValueFromTable (
  CppTestEnumInfo * enumInfo ,
  const char * enumeratorStr ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern const char *
  cpptestGetEnumeratorStrFromTable (
  CppTestEnumInfo * enumInfo ,
  long long value ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern long long
  cpptestGetEnumeratorValue (
  int dummy ,
  const char * enumTypeStr ,
  const char * enumeratorNameStr ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
 
extern const char *
  cpptestGetEnumeratorStr (
  int dummy ,
  const char * enumTypeStr ,
  long long value ,
  int isCpp ,
  const char * file ,
  unsigned line ) ;
#line 41 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\cpptest_data_source.h"
 
typedef
#line 16
  struct CppTest_DataSource
  {
    const char * ( * getMemBuffer ) ( struct CppTest_DataSource * , const char * name , unsigned * size ) ;
    const char * ( * getCStr ) ( struct CppTest_DataSource * , const char * name ) ;
    const CppTest_wchar_t * ( * getWCStr ) ( struct CppTest_DataSource * , const char * name ) ;
    long long ( * getInteger ) ( struct CppTest_DataSource * , const char * name ) ;
    unsigned long long ( * getUInteger ) ( struct CppTest_DataSource * , const char * name ) ;
    long double ( * getFloat ) ( struct CppTest_DataSource * , const char * name ) ;
    int ( * getBool ) ( struct CppTest_DataSource * , const char * name ) ;
    char ( * getChar ) ( struct CppTest_DataSource * , const char * name ) ;
    int ( * hasColumn ) ( struct CppTest_DataSource * , const char * name ) ;
    int ( * loadNextData ) ( struct CppTest_DataSource * ) ;
    int ( * hasMoreData ) ( struct CppTest_DataSource * ) ;
    unsigned ( * getIteration ) ( struct CppTest_DataSource * ) ;
    void ( * finalize ) ( struct CppTest_DataSource * ) ;
    void * data ;
  } CppTest_DataSource ;
 
typedef
CppTest_DataSource * ( * CppTest_GetDataSourceFPtr ) ( const char * dataSource ,
const char * testSuite ) ;
#line 52
 
extern CppTest_DataSource *
  CppTest_DsArray (
  const char ** data ,
  int rows ,
  int columns ) ;
 
extern CppTest_DataSource *
  CppTest_DsRepeat (
  int count ) ;
 
extern CppTest_DataSource *
  CppTest_Ds (
  const char * dataSourceName ) ;
 
extern CppTest_DataSource *
  CppTest_DsCsv (
  const char * fileName ,
  char separator ,
  int useCollumns ,
  int trimValues ) ;
 
extern void
  CppTest_DsFinalize (
  struct CppTest_DataSource * ds ) ;
 
extern void
  CppTest_DsDumpInt (
  CppTestExpandableString * es ,
  int i ) ;
 
extern const char *
  CppTest_DsGetMemBuffer (
  struct CppTest_DataSource * ds ,
  const char * name ,
  unsigned * size ) ;
 
extern long long
  CppTest_DsGetInteger (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern unsigned long long
  CppTest_DsGetUInteger (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern long double
  CppTest_DsGetFloat (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern int
  CppTest_DsGetBool (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern char
  CppTest_DsGetChar (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern int
  CppTest_DsErrorHasMoreData (
  struct CppTest_DataSource * ds ) ;
 
extern const char *
  CppTest_DsErrorGetDataSignature (
  struct CppTest_DataSource * ds ) ;
 
extern unsigned
  CppTest_DsErrorGetIteration (
  struct CppTest_DataSource * ds ) ;
 
extern int
  CppTest_DsRepeatLoadNextData (
  struct CppTest_DataSource * ds ) ;
 
extern unsigned
  CppTest_DsRepeatGetIteration (
  struct CppTest_DataSource * ds ) ;
 
extern int
  CppTest_DsRepeatHasMoreData (
  struct CppTest_DataSource * ds ) ;
#line 94
 
extern void
  CppTest_DsRepeatFinalize (
  struct CppTest_DataSource * ds ) ;
 
extern struct CppTest_DataSource *
  CppTest_DsRepeat (
  int count ) ;
 
extern int
  CppTest_DsArrayLoadNextData (
  struct CppTest_DataSource * ds ) ;
 
extern unsigned
  CppTest_DsArrayGetIteration (
  struct CppTest_DataSource * ds ) ;
 
extern int
  CppTest_DsArrayHasMoreData (
  struct CppTest_DataSource * ds ) ;
 
extern int
  CppTest_DsArrayGetColumn (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern int
  CppTest_DsArrayHasColumn (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern const char *
  CppTest_DsArrayGetCStr (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern const CppTest_wchar_t *
  CppTest_DsArrayGetWCStr (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
#line 118
 
extern void
  CppTest_DsArrayFinalize (
  struct CppTest_DataSource * ds ) ;
 
extern struct CppTest_DataSource *
  CppTest_DsArray (
  const char ** data ,
  int rows ,
  int columns ) ;
 
extern int
  CppTest_DsCsvPeekChar (
  struct CppTest_DsCsvData * dsCsv ) ;
 
extern int
  CppTest_DsCsvReadChar (
  struct CppTest_DsCsvData * dsCsv ) ;
 
extern void
  CppTest_DsCsvGetSkipWS (
  struct CppTest_DsCsvData * dsCsv ) ;
 
extern int
  CppTest_DsCsvIsEndOfField (
  struct CppTest_DsCsvData * dsCsv ,
  int * pC ) ;
 
extern int
  CppTest_DsCsvLoadQuotedField (
  struct CppTest_DsCsvData * dsCsv ,
  CppTestExpandableString * pEs ,
  int * pC ) ;
 
extern int
  CppTest_DsCsvLoadField (
  struct CppTest_DsCsvData * dsCsv ,
  CppTestExpandableString * pEs ,
  int * pC ) ;
#line 140
 
extern int
  CppTest_DsCsvLoadNextData (
  struct CppTest_DataSource * ds ) ;
 
extern unsigned
  CppTest_DsCsvGetIteration (
  struct CppTest_DataSource * ds ) ;
 
extern int
  CppTest_DsCsvHasMoreData (
  struct CppTest_DataSource * ds ) ;
 
extern CppTestListIterator
CppTest_DsCsvGetColumn (
struct CppTest_DataSource * ds ,
const char * name ) ;
 
extern int
  CppTest_DsCsvHasColumn (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern const char *
  CppTest_DsCsvGetCStr (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern const CppTest_wchar_t *
  CppTest_DsCsvGetWCStr (
  struct CppTest_DataSource * ds ,
  const char * name ) ;
 
extern const char *
  CppTest_DsCsvGetMemBuffer (
  struct CppTest_DataSource * ds ,
  const char * name ,
  unsigned * size ) ;
#line 162
 
extern void
  CppTest_DsCsvFinalize (
  struct CppTest_DataSource * ds ) ;
 
extern struct CppTest_DataSource *
  CppTest_DsCsv (
  const char * fileName ,
  char separator ,
  int useCollumns ,
  int trimValues ) ;
 
extern struct CppTest_DataSource *
  CppTest_Ds (
  const char * dataSourceName ) ;
#line 22 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\common.h"
 
typedef
void ( * tgr_func_ptr )() ;
 
typedef
struct tgr_value_s tgr_value ;
 
typedef
struct tgr_type_vtbl *
  tgr_type_vtbl_ptr ;
 
typedef
struct tgr_type *
  tgr_type_ptr ;
 
typedef
struct tgr_value_s *
  tgr_value_ptr ;
 
typedef
struct tgr_code *
  tgr_code_ptr ;
 
typedef
struct tgr_code_helper *
  tgr_code_helper_ptr ;
 
typedef
struct tgr_trigger_list *
  tgr_trigger_list_ptr ;
 
typedef
struct tgr_arg *
  tgr_arg_ptr ;
 
typedef
struct tgr_args *
  tgr_args_ptr ;
 
typedef
struct tgr_runner *
  tgr_runner_ptr ;
 
typedef
struct tgr_running_data *
  tgr_running_data_ptr ;
 
typedef
struct tgr_runner_helper *
  tgr_runner_helper_ptr ;
 
typedef
struct tgr_trigger *
  tgr_trigger_ptr ;
 
typedef
struct tgr_class_definition *
  tgr_class_definition_ptr ;
 
typedef
unsigned
  tgr_time ;
 
void *
  tgr_malloc (
  unsigned size ) ;
 
void
  tgr_free (
  void * ptr ) ;
 
unsigned
  tgr_strlen (
  const char * str ) ;
 
int
  tgr_strcmp (
  const char * str1 ,
  const char * str2 ) ;
 
char *
  tgr_strdup (
  const char * str ) ;
 
tgr_time
  tgr_get_curr_time ( void ) ;
#line 15 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\type.h"
 
struct tgr_type_vtbl
{
  int ( * is_integer ) ( tgr_value_ptr value ) ;
  int ( * is_floating ) ( tgr_value_ptr value ) ;
  int ( * is_pointer ) ( tgr_value_ptr value ) ;
  int ( * is_func_pointer ) ( tgr_value_ptr value ) ;
  int ( * is_object ) ( tgr_value_ptr value ) ;
  int ( * is_void ) ( tgr_value_ptr value ) ;
  int ( * is_error ) ( tgr_value_ptr value ) ;
  long long ( * get_integer ) ( tgr_value_ptr value ) ;
  int ( * get_bool ) ( tgr_value_ptr value ) ;
  long double ( * get_floating ) ( tgr_value_ptr value ) ;
  void * ( * get_pointer ) ( tgr_value_ptr value ) ;
  tgr_func_ptr ( * get_func_pointer ) ( tgr_value_ptr value ) ;
  const char * ( * get_string ) ( tgr_value_ptr value ) ;
  tgr_value ( * get_bool_value ) ( tgr_value_ptr value ) ;
  tgr_value ( * is_equal ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * is_greater ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * is_greater_or_equal ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * multiply ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * divide ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * plus ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * minus ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * do_assign ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * do_ref_assign ) ( tgr_value_ptr left , tgr_value_ptr right ) ;
  tgr_value ( * do_not ) ( tgr_value_ptr operand ) ;
  tgr_value ( * do_inc ) ( tgr_value_ptr operand ) ;
  tgr_value ( * do_dec ) ( tgr_value_ptr operand ) ;
  tgr_value ( * get_field ) ( tgr_value_ptr obj , tgr_value_ptr field_name ) ;
  tgr_value ( * do_at ) ( tgr_value_ptr arr , tgr_value_ptr idx ) ;
  tgr_value ( * to_rvalue ) ( tgr_value_ptr ref ) ;
} ;
 
struct tgr_type
{
  tgr_type_vtbl_ptr vtbl ;
  tgr_type_ptr sub_type ;
  tgr_type_ptr ref_type ;
  tgr_type_ptr ptr_type ;
  tgr_type_ptr array_type ;
  tgr_type_ptr next_type ;
  unsigned size ;
} ;
 
tgr_type_ptr
  tgr_type_create (
  tgr_type_vtbl_ptr vtbl ) ;
 
int
  tgr_type_is_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_type_is_floating (
  tgr_value_ptr value ) ;
 
int
  tgr_type_is_pointer (
  tgr_value_ptr value ) ;
 
int
  tgr_type_is_func_pointer (
  tgr_value_ptr value ) ;
 
int
  tgr_type_is_object (
  tgr_value_ptr value ) ;
 
int
  tgr_type_is_void (
  tgr_value_ptr value ) ;
 
int
  tgr_type_is_error (
  tgr_value_ptr value ) ;
 
long long
  tgr_type_get_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_type_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_type_get_floating (
  tgr_value_ptr value ) ;
 
void *
  tgr_type_get_pointer (
  tgr_value_ptr value ) ;
 
tgr_func_ptr
  tgr_type_get_func_pointer (
  tgr_value_ptr value ) ;
#line 15 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\value.h"
 
struct tgr_error_wrapper
{
  int kind ;
  int reported ;
} ;
 
struct tgr_position_wrapper
{
  const char * file ;
  unsigned line ;
} ;
 
struct tgr_value_s
{
  union
  {
    int b ;
    char c ;
    unsigned char uc ;
    signed char sc ;
    wchar_t w ;
    short s ;
    unsigned short us ;
    int i ;
    unsigned ui ;
    long l ;
    unsigned long ul ;
    long long ll ;
    unsigned long long ull ;
    float f ;
    double d ;
    long double ld ;
    const volatile void * ptr ;
    tgr_func_ptr func ;
    struct tgr_error_wrapper err ;
    struct tgr_position_wrapper pos ;
  } value ;
  tgr_type_ptr type ;
} ;
 
int
  tgr_value_is_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_value_is_floating (
  tgr_value_ptr value ) ;
 
int
  tgr_value_is_pointer (
  tgr_value_ptr value ) ;
 
int
  tgr_value_is_func_pointer (
  tgr_value_ptr value ) ;
 
int
  tgr_value_is_object (
  tgr_value_ptr value ) ;
 
int
  tgr_value_is_void (
  tgr_value_ptr value ) ;
 
int
  tgr_value_is_error (
  tgr_value_ptr value ) ;
 
long long
  tgr_value_get_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_value_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_value_get_floating (
  tgr_value_ptr value ) ;
 
void *
  tgr_value_get_pointer (
  tgr_value_ptr value ) ;
 
tgr_func_ptr
  tgr_value_get_func_pointer (
  tgr_value_ptr value ) ;
 
const char *
  tgr_value_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_value_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_value_do_not (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_value_do_inc (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_value_do_dec (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_value_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_is_not_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_is_greater (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_is_greater_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_is_less (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_is_less_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_do_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_value_get_field (
  tgr_value_ptr obj ,
  tgr_value_ptr field_name ) ;
 
tgr_value
  tgr_value_do_at (
  tgr_value_ptr arr ,
  tgr_value_ptr index ) ;
#line 40 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\error_type.h"
 
typedef
#line 16
  enum tgr_error_kind
  {
    c_tgr_error_unknown ,
    c_tgr_error_missing_right_paren ,
    c_tgr_error_expected_bool_expression ,
    c_tgr_error_wrong_equal_arguments ,
    c_tgr_error_wrong_relational_arguments ,
    c_tgr_error_wrong_multiply_arguments ,
    c_tgr_error_wrong_divide_arguments ,
    c_tgr_error_wrong_plus_arguments ,
    c_tgr_error_wrong_minus_arguments ,
    c_tgr_error_assign_to_rvalue ,
    c_tgr_error_wrong_get_field_argument ,
    c_tgr_error_wrong_at_argument ,
    c_tgr_error_wrong_at_index_type ,
    c_tgr_error_assign_incompatible_types ,
    c_tgr_error_wrong_not_argument ,
    c_tgr_error_wrong_inc_argument ,
    c_tgr_error_wrong_dec_argument ,
    c_tgr_error_unexpected_end_of_tokens ,
    c_tgr_error_expected_an_expression ,
    c_tgr_error_wrong_arg_name ,
    c_tgr_error_null_func_ptr ,
    c_tgr_error_deprecated_assert
  } tgr_error_kind ;
 
int
  tgr_error_type_is_error (
  tgr_value_ptr value ) ;
 
const char *
  tgr_error_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_error_type_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_error_type_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_is_greater (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_is_greater_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_do_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_error_type_do_not (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_error_type_do_inc (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_error_type_do_dec (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_error_type_get_field (
  tgr_value_ptr obj ,
  tgr_value_ptr field_name ) ;
 
tgr_value
  tgr_error_type_do_at (
  tgr_value_ptr arr ,
  tgr_value_ptr idx ) ;
 
tgr_value
  tgr_error_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_error_type ( void ) ;
 
tgr_value
  tgr_error (
  tgr_error_kind kind ) ;
 
tgr_value
  tgr_get_bool_value_error (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_is_equal_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_is_greater_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_is_greater_or_equal_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_do_multiply_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_do_divide_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_do_plus_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_do_minus_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_do_assign_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_do_ref_assign_error (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_do_not_error (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_do_inc_error (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_do_dec_error (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_get_field_error (
  tgr_value_ptr obj ,
  tgr_value_ptr field_name ) ;
 
tgr_value
  tgr_do_at_error (
  tgr_value_ptr arr ,
  tgr_value_ptr idx ) ;
 
tgr_value
  tgr_to_rvalue_error (
  tgr_value_ptr ref ) ;
#line 16 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\void_type.h"
 
int
  tgr_void_type_is_void (
  tgr_value_ptr value ) ;
 
const char *
  tgr_void_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_type_ptr
  tgr_void_type ( void ) ;
 
tgr_value
  tgr_void ( void ) ;
#line 52 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\instruction.h"
 
typedef
#line 16
  enum tgr_instruction_kind
  {
    c_tgr_instruction_assert ,
    c_tgr_instruction_fail ,
    c_tgr_instruction_report ,
    c_tgr_instruction_arg ,
    c_tgr_instruction_field ,
    c_tgr_instruction_if ,
    c_tgr_instruction_else ,
    c_tgr_instruction_assign ,
    c_tgr_instruction_or ,
    c_tgr_instruction_and ,
    c_tgr_instruction_equal ,
    c_tgr_instruction_not_equal ,
    c_tgr_instruction_greater ,
    c_tgr_instruction_greater_or_equal ,
    c_tgr_instruction_less ,
    c_tgr_instruction_less_or_equal ,
    c_tgr_instruction_multiply ,
    c_tgr_instruction_divide ,
    c_tgr_instruction_plus ,
    c_tgr_instruction_minus ,
    c_tgr_instruction_not ,
    c_tgr_instruction_at ,
    c_tgr_instruction_inc ,
    c_tgr_instruction_dec ,
    c_tgr_instruction_value ,
    c_tgr_instruction_left_paren ,
    c_tgr_instruction_right_paren ,
    c_tgr_instruction_run_id ,
    c_tgr_instruction_execute ,
    c_tgr_instruction_with_arg ,
    c_tgr_instruction_return ,
    c_tgr_instruction_left_brace ,
    c_tgr_instruction_right_brace ,
    c_tgr_instruction_line_directive
  } tgr_instruction_kind ;
 
typedef
struct tgr_instruction *
  tgr_instruction_ptr ;
 
struct tgr_instruction
{
  tgr_instruction_kind kind ;
  tgr_value arg ;
  tgr_instruction_ptr next ;
} ;
 
typedef
struct tgr_instruction_list *
  tgr_instruction_list_ptr ;
 
struct tgr_instruction_list
{
  tgr_instruction_ptr first ;
  tgr_instruction_ptr last ;
} ;
 
tgr_instruction_ptr
  tgr_create_instruction (
  tgr_instruction_kind kind ) ;
 
tgr_instruction_ptr
  tgr_create_instruction_with_arg (
  tgr_instruction_kind kind ,
  tgr_value arg ) ;
 
int
  tgr_instruction_has_arg (
  tgr_instruction_ptr instruction ) ;
 
void
  tgr_instruction_list_initialize (
  tgr_instruction_list_ptr list ) ;
 
void
  tgr_instruction_list_add (
  tgr_instruction_list_ptr list ,
  tgr_instruction_ptr instruction ) ;
 
void
  tgr_instruction_list_clear (
  tgr_instruction_list_ptr list ) ;
 
void
  tgr_instruction_list_destroy (
  tgr_instruction_list_ptr list ) ;
#line 16 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\pos_type.h"
 
const char *
  tgr_pos_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_type_ptr
  tgr_pos_type ( void ) ;
 
tgr_value
  tgr_pos (
  const char * file ,
  unsigned line ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\boolean_type.h"
 
int
  tgr_boolean_type_is_integer (
  tgr_value_ptr value ) ;
 
long long
  tgr_boolean_type_get_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_boolean_type_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_boolean_type_get_floating (
  tgr_value_ptr value ) ;
 
const char *
  tgr_boolean_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_boolean_type_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_boolean_type_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_boolean_type_is_greater (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_boolean_type_is_greater_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_boolean_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_boolean_type_do_not (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_boolean_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_boolean_type ( void ) ;
 
tgr_value
  tgr_boolean (
  int v ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\integer_type.h"
 
int
  tgr_integer_type_is_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_integer_type_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_integer_type_get_floating (
  tgr_value_ptr value ) ;
 
void *
  tgr_integer_type_get_pointer (
  tgr_value_ptr value ) ;
 
const char *
  tgr_integer_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_integer_type_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_integer_type_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_integer_type_is_greater (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_integer_type_is_greater_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_integer_type_do_not (
  tgr_value_ptr operand ) ;
 
long long
  tgr_char_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_char_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_char_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_char_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_char_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_char_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_char_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_char_type ( void ) ;
 
tgr_value
  tgr_char (
  char c ) ;
 
long long
  tgr_schar_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_schar_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_schar_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_schar_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_schar_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_schar_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_schar_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_schar_type ( void ) ;
 
tgr_value
  tgr_schar (
  signed char sc ) ;
 
long long
  tgr_uchar_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_uchar_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uchar_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uchar_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uchar_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uchar_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uchar_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_uchar_type ( void ) ;
 
tgr_value
  tgr_uchar (
  unsigned char uc ) ;
 
long long
  tgr_wchar_t_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_wchar_t_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_wchar_t_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_wchar_t_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_wchar_t_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_wchar_t_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_wchar_t_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_wchar_t_type ( void ) ;
 
tgr_value
  tgr_wchar_t (
  wchar_t c ) ;
 
long long
  tgr_short_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_short_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_short_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_short_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_short_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_short_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_short_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_short_type ( void ) ;
 
tgr_value
  tgr_short (
  short s ) ;
 
long long
  tgr_ushort_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ushort_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ushort_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ushort_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ushort_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ushort_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ushort_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_ushort_type ( void ) ;
 
tgr_value
  tgr_ushort (
  unsigned short us ) ;
 
long long
  tgr_int_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_int_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_int_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_int_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_int_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_int_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_int_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_int_type ( void ) ;
 
tgr_value
  tgr_int (
  int i ) ;
 
long long
  tgr_uint_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_uint_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uint_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uint_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uint_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uint_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_uint_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_uint_type ( void ) ;
 
tgr_value
  tgr_uint (
  unsigned ui ) ;
 
long long
  tgr_long_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_long_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_long_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_long_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_long_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_long_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_long_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_long_type ( void ) ;
 
tgr_value
  tgr_long (
  long l ) ;
 
long long
  tgr_ulong_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ulong_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ulong_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ulong_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ulong_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ulong_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ulong_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_ulong_type ( void ) ;
 
tgr_value
  tgr_ulong (
  unsigned long ul ) ;
 
long long
  tgr_llong_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_llong_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_llong_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_llong_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_llong_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_llong_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_llong_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_llong_type ( void ) ;
 
tgr_value
  tgr_llong (
  long long ll ) ;
 
long long
  tgr_ullong_type_get_integer (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ullong_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ullong_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ullong_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ullong_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ullong_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ullong_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_ullong_type ( void ) ;
 
tgr_value
  tgr_ullong (
  unsigned long long ull ) ;
 
tgr_type_ptr
  tgr_integer_type (
  unsigned size ,
  int sign ) ;
#line 19 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\ref_type.h"
 
tgr_value
  tgr_get_referenced_value (
  tgr_value_ptr value ) ;
 
int
  tgr_ref_type_is_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_ref_type_is_floating (
  tgr_value_ptr value ) ;
 
int
  tgr_ref_type_is_pointer (
  tgr_value_ptr value ) ;
 
int
  tgr_ref_type_is_func_pointer (
  tgr_value_ptr value ) ;
 
long long
  tgr_ref_type_get_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_ref_type_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_ref_type_get_floating (
  tgr_value_ptr value ) ;
 
void *
  tgr_ref_type_get_pointer (
  tgr_value_ptr value ) ;
 
tgr_func_ptr
  tgr_ref_type_get_func_pointer (
  tgr_value_ptr value ) ;
 
const char *
  tgr_ref_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ref_type_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ref_type_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_is_greater (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_is_greater_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_do_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ref_type_do_not (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_ref_type_do_inc (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_ref_type_do_dec (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_ref_type_get_field (
  tgr_value_ptr obj ,
  tgr_value_ptr field_name ) ;
 
tgr_value
  tgr_ref_type_do_at (
  tgr_value_ptr arr ,
  tgr_value_ptr idx ) ;
 
tgr_value
  tgr_ref_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_ref_type (
  tgr_type_ptr sub_type ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\floating_type.h"
 
int
  tgr_floating_type_is_floating (
  tgr_value_ptr value ) ;
 
const char *
  tgr_floating_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_floating_type_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_floating_type_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_floating_type_is_greater (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_floating_type_is_greater_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_floating_type_do_not (
  tgr_value_ptr operand ) ;
 
long long
  tgr_float_type_get_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_float_type_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_float_type_get_floating (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_float_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_float_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_float_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_float_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_float_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_float_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_float_type ( void ) ;
 
tgr_value
  tgr_float (
  float f ) ;
 
long long
  tgr_double_type_get_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_double_type_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_double_type_get_floating (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_double_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_double_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_double_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_double_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_double_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_double_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_double_type ( void ) ;
 
tgr_value
  tgr_double (
  double d ) ;
 
long long
  tgr_ldouble_type_get_integer (
  tgr_value_ptr value ) ;
 
int
  tgr_ldouble_type_get_bool (
  tgr_value_ptr value ) ;
 
long double
  tgr_ldouble_type_get_floating (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ldouble_type_do_multiply (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ldouble_type_do_divide (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ldouble_type_do_plus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ldouble_type_do_minus (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ldouble_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ldouble_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_ldouble_type ( void ) ;
 
tgr_value
  tgr_ldouble (
  long double ld ) ;
#line 19 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\func_ptr_type.h"
 
int
  tgr_func_ptr_type_is_func_pointer (
  tgr_value_ptr value ) ;
 
int
  tgr_func_ptr_type_get_bool (
  tgr_value_ptr value ) ;
 
tgr_func_ptr
  tgr_func_ptr_type_get_func_pointer (
  tgr_value_ptr value ) ;
 
const char *
  tgr_func_ptr_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_func_ptr_type_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_func_ptr_type_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_func_ptr_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_func_ptr_type_do_not (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_func_ptr_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_func_ptr_type ( void ) ;
 
tgr_value
  tgr_func (
  tgr_func_ptr func ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\class_type.h"
 
int
  tgr_class_type_is_object (
  tgr_value_ptr value ) ;
 
const char *
  tgr_class_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_class_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_vtbl_ptr
  tgr_class_type_default_vtbl ( void ) ;
 
tgr_value
  tgr_object (
  const volatile void * obj_ptr ,
  tgr_type_ptr class_type ) ;
 
struct tgr_class_definition
{
  int initialized ;
  struct tgr_type_vtbl vtbl ;
  struct tgr_type type ;
} ;
 
void
  tgr_initialize_class_definition (
  tgr_class_definition_ptr class_definition ,
  unsigned class_size ) ;
#line 23 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\ptr_type.h"
 
int
  tgr_ptr_type_is_pointer (
  tgr_value_ptr value ) ;
 
int
  tgr_ptr_type_get_bool (
  tgr_value_ptr value ) ;
 
void *
  tgr_ptr_type_get_pointer (
  tgr_value_ptr value ) ;
 
const char *
  tgr_ptr_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ptr_type_get_bool_value (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_ptr_type_is_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ptr_type_is_greater (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ptr_type_is_greater_or_equal (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ptr_type_do_ref_assign (
  tgr_value_ptr left ,
  tgr_value_ptr right ) ;
 
tgr_value
  tgr_ptr_type_do_not (
  tgr_value_ptr operand ) ;
 
tgr_value
  tgr_ptr_type_get_field (
  tgr_value_ptr obj ,
  tgr_value_ptr field_name ) ;
 
tgr_value
  tgr_ptr_type_do_at (
  tgr_value_ptr arr ,
  tgr_value_ptr idx ) ;
 
tgr_value
  tgr_ptr_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_ptr_type (
  tgr_type_ptr sub_type ) ;
 
tgr_value
  tgr_void_ptr (
  const volatile void * ptr ) ;
 
tgr_value
  tgr_char_ptr (
  const volatile char * ptr ) ;
 
tgr_value
  tgr_schar_ptr (
  const volatile signed char * ptr ) ;
 
tgr_value
  tgr_uchar_ptr (
  const volatile unsigned char * ptr ) ;
 
tgr_value
  tgr_wchar_t_ptr (
  const volatile wchar_t * ptr ) ;
 
tgr_value
  tgr_short_ptr (
  const volatile short * ptr ) ;
 
tgr_value
  tgr_ushort_ptr (
  const volatile unsigned short * ptr ) ;
 
tgr_value
  tgr_int_ptr (
  const volatile int * ptr ) ;
 
tgr_value
  tgr_uint_ptr (
  const volatile unsigned * ptr ) ;
 
tgr_value
  tgr_long_ptr (
  const volatile long * ptr ) ;
 
tgr_value
  tgr_ulong_ptr (
  const volatile unsigned long * ptr ) ;
 
tgr_value
  tgr_llong_ptr (
  const volatile long long * ptr ) ;
 
tgr_value
  tgr_ullong_ptr (
  const volatile unsigned long long * ptr ) ;
 
tgr_value
  tgr_float_ptr (
  const volatile float * ptr ) ;
 
tgr_value
  tgr_double_ptr (
  const volatile double * ptr ) ;
 
tgr_value
  tgr_ldouble_ptr (
  const volatile long double * ptr ) ;
 
tgr_value
  tgr_function_ptr (
  const volatile tgr_func_ptr * ptr ) ;
 
tgr_value
  tgr_char_ref (
  const volatile char * ptr ) ;
 
tgr_value
  tgr_schar_ref (
  const volatile signed char * ptr ) ;
 
tgr_value
  tgr_uchar_ref (
  const volatile unsigned char * ptr ) ;
 
tgr_value
  tgr_wchar_t_ref (
  const volatile wchar_t * ptr ) ;
 
tgr_value
  tgr_short_ref (
  const volatile short * ptr ) ;
 
tgr_value
  tgr_ushort_ref (
  const volatile unsigned short * ptr ) ;
 
tgr_value
  tgr_int_ref (
  const volatile int * ptr ) ;
 
tgr_value
  tgr_uint_ref (
  const volatile unsigned * ptr ) ;
 
tgr_value
  tgr_long_ref (
  const volatile long * ptr ) ;
 
tgr_value
  tgr_ulong_ref (
  const volatile unsigned long * ptr ) ;
 
tgr_value
  tgr_llong_ref (
  const volatile long long * ptr ) ;
 
tgr_value
  tgr_ullong_ref (
  const volatile unsigned long long * ptr ) ;
 
tgr_value
  tgr_float_ref (
  const volatile float * ptr ) ;
 
tgr_value
  tgr_double_ref (
  const volatile double * ptr ) ;
 
tgr_value
  tgr_ldouble_ref (
  const volatile long double * ptr ) ;
 
tgr_value
  tgr_void_ptr_ref (
  const volatile void * ptr ) ;
 
tgr_value
  tgr_func_ptr_ref (
  const volatile void * ptr ) ;
 
tgr_value
  tgr_ptr_ref (
  const volatile void * ptr ,
  tgr_type_ptr pointed_type ) ;
#line 23 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\array_type.h"
 
const char *
  tgr_array_type_get_string (
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_array_type_do_at (
  tgr_value_ptr arr ,
  tgr_value_ptr idx ) ;
 
tgr_value
  tgr_array_type_to_rvalue (
  tgr_value_ptr ref ) ;
 
tgr_type_ptr
  tgr_array_type (
  tgr_type_ptr sub_type ,
  unsigned size ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\code.h"
 
typedef
  tgr_value ( * tgr_external_func_ptr ) ( tgr_running_data_ptr running_data ,
  tgr_args_ptr args ) ;
 
struct tgr_code
{
  struct tgr_instruction_list instructions ;
} ;
 
void
  tgr_code_initialize (
  tgr_code_ptr code ) ;
 
void
  tgr_code_clear (
  tgr_code_ptr code ) ;
 
void
  tgr_code_add_instruction (
  tgr_code_ptr code ,
  tgr_instruction_kind kind ) ;
 
void
  tgr_code_add_instruction_with_arg (
  tgr_code_ptr code ,
  tgr_instruction_kind kind ,
  tgr_value arg ) ;
#line 21 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\trigger.h"
 
typedef
#line 16
  enum tgr_run_mode
  {
    c_tgr_run_before ,
    c_tgr_run_instead_of ,
    c_tgr_run_after
  } tgr_run_mode ;
 
struct tgr_trigger
{
  char * name ;
  tgr_run_mode run_mode ;
  unsigned number_of_runs ;
  tgr_time creation_time ;
  tgr_trigger_ptr next ;
  struct tgr_code code ;
} ;
 
struct tgr_trigger_list
{
  tgr_trigger_ptr first ;
  tgr_trigger_ptr last ;
} ;
 
tgr_trigger_ptr
  tgr_trigger_construct (
  const char * name ,
  tgr_run_mode run_mode ) ;
 
void
  tgr_trigger_clear (
  tgr_trigger_ptr trigger ) ;
 
void
  tgr_trigger_destroy (
  tgr_trigger_ptr trigger ) ;
 
void
  tgr_trigger_list_initialize (
  tgr_trigger_list_ptr list ) ;
 
void
  tgr_trigger_list_add (
  tgr_trigger_list_ptr list ,
  tgr_trigger_ptr trigger ) ;
 
void
  tgr_trigger_list_remove (
  tgr_trigger_list_ptr list ,
  tgr_trigger_ptr to_remove ) ;
 
void
  tgr_trigger_list_clear (
  tgr_trigger_list_ptr list ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\manager.h"
 
tgr_trigger_list_ptr
  tgr_get_triggers ( void ) ;
 
tgr_trigger_ptr
  tgr_add (
  const char * name ,
  tgr_run_mode run_mode ) ;
 
void
  tgr_remove (
  const char * name ) ;
 
void
  tgr_remove_all_with_creation_time (
  tgr_time start ,
  tgr_time stop ) ;
 
void
  tgr_remove_all ( void ) ;
#line 16 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\code_helper.h"
 
struct tgr_code_helper
{
  tgr_code_helper_ptr ( * Assert ) ( const char * message ) ;
  tgr_code_helper_ptr ( * Fail ) ( const char * message ) ;
  tgr_code_helper_ptr ( * Report ) ( const char * message ) ;
  tgr_code_helper_ptr ( * Arg ) ( const char * argName ) ;
  tgr_code_helper_ptr ( * ArgByExpr ) ( void ) ;
  tgr_code_helper_ptr ( * Field ) ( const char * field_name ) ;
  tgr_code_helper_ptr ( * FieldByExpr ) ( void ) ;
  tgr_code_helper_ptr ( * If ) ( void ) ;
  tgr_code_helper_ptr ( * Else ) ( void ) ;
  tgr_code_helper_ptr ( * Assign ) ( void ) ;
  tgr_code_helper_ptr ( * Or ) ( void ) ;
  tgr_code_helper_ptr ( * And ) ( void ) ;
  tgr_code_helper_ptr ( * Equal ) ( void ) ;
  tgr_code_helper_ptr ( * NotEqual ) ( void ) ;
  tgr_code_helper_ptr ( * Greater ) ( void ) ;
  tgr_code_helper_ptr ( * GreaterOrEqual ) ( void ) ;
  tgr_code_helper_ptr ( * Less ) ( void ) ;
  tgr_code_helper_ptr ( * LessOrEqual ) ( void ) ;
  tgr_code_helper_ptr ( * Multiply ) ( void ) ;
  tgr_code_helper_ptr ( * Divide ) ( void ) ;
  tgr_code_helper_ptr ( * Plus ) ( void ) ;
  tgr_code_helper_ptr ( * Minus ) ( void ) ;
  tgr_code_helper_ptr ( * Not ) ( void ) ;
  tgr_code_helper_ptr ( * At ) ( void ) ;
  tgr_code_helper_ptr ( * Inc ) ( void ) ;
  tgr_code_helper_ptr ( * Dec ) ( void ) ;
  tgr_code_helper_ptr ( * LP ) ( void ) ;
  tgr_code_helper_ptr ( * RP ) ( void ) ;
  tgr_code_helper_ptr ( * RunId ) ( void ) ;
  tgr_code_helper_ptr ( * Execute ) ( tgr_external_func_ptr function ) ;
  tgr_code_helper_ptr ( * WithArg ) ( const char * name ) ;
  tgr_code_helper_ptr ( * Return ) ( void ) ;
  tgr_code_helper_ptr ( * LB ) ( void ) ;
  tgr_code_helper_ptr ( * RB ) ( void ) ;
  tgr_code_helper_ptr ( * FileLine ) ( const char * file , unsigned line ) ;
  tgr_code_helper_ptr ( * Line ) ( unsigned line ) ;
  tgr_code_helper_ptr ( * Value ) ( tgr_value value ) ;
  tgr_code_helper_ptr ( * Char ) ( char c ) ;
  tgr_code_helper_ptr ( * SChar ) ( signed char sc ) ;
  tgr_code_helper_ptr ( * UChar ) ( unsigned char uc ) ;
  tgr_code_helper_ptr ( * WChar ) ( wchar_t w ) ;
  tgr_code_helper_ptr ( * Short ) ( short s ) ;
  tgr_code_helper_ptr ( * UShort ) ( unsigned short us ) ;
  tgr_code_helper_ptr ( * Int ) ( int i ) ;
  tgr_code_helper_ptr ( * UInt ) ( unsigned ui ) ;
  tgr_code_helper_ptr ( * Long ) ( long l ) ;
  tgr_code_helper_ptr ( * ULong ) ( unsigned long ul ) ;
  tgr_code_helper_ptr ( * LLong ) ( long long ll ) ;
  tgr_code_helper_ptr ( * ULLong ) ( unsigned long long ull ) ;
  tgr_code_helper_ptr ( * Float ) ( float f ) ;
  tgr_code_helper_ptr ( * Double ) ( double d ) ;
  tgr_code_helper_ptr ( * LDouble ) ( long double ld ) ;
  tgr_code_helper_ptr ( * Func ) ( tgr_func_ptr func ) ;
  tgr_code_helper_ptr ( * VoidPtr ) ( const volatile void * ptr ) ;
  tgr_code_helper_ptr ( * CharPtr ) ( const volatile char * ptr ) ;
  tgr_code_helper_ptr ( * SCharPtr ) ( const volatile signed char * ptr ) ;
  tgr_code_helper_ptr ( * UCharPtr ) ( const volatile unsigned char * ptr ) ;
  tgr_code_helper_ptr ( * WCharPtr ) ( const volatile wchar_t * ptr ) ;
  tgr_code_helper_ptr ( * ShortPtr ) ( const volatile short * ptr ) ;
  tgr_code_helper_ptr ( * UShortPtr ) ( const volatile unsigned short * ptr ) ;
  tgr_code_helper_ptr ( * IntPtr ) ( const volatile int * ptr ) ;
  tgr_code_helper_ptr ( * UIntPtr ) ( const volatile unsigned * ptr ) ;
  tgr_code_helper_ptr ( * LongPtr ) ( const volatile long * ptr ) ;
  tgr_code_helper_ptr ( * ULongPtr ) ( const volatile unsigned long * ptr ) ;
  tgr_code_helper_ptr ( * LLongPtr ) ( const volatile long long * ptr ) ;
  tgr_code_helper_ptr ( * ULLongPtr ) ( const volatile unsigned long long * ptr ) ;
  tgr_code_helper_ptr ( * FloatPtr ) ( const volatile float * ptr ) ;
  tgr_code_helper_ptr ( * DoublePtr ) ( const volatile double * ptr ) ;
  tgr_code_helper_ptr ( * LDoublePtr ) ( const volatile long double * ptr ) ;
  tgr_code_helper_ptr ( * CharRef ) ( const volatile char * ref ) ;
  tgr_code_helper_ptr ( * SCharRef ) ( const volatile signed char * ref ) ;
  tgr_code_helper_ptr ( * UCharRef ) ( const volatile unsigned char * ref ) ;
  tgr_code_helper_ptr ( * WCharRef ) ( const volatile wchar_t * ref ) ;
  tgr_code_helper_ptr ( * ShortRef ) ( const volatile short * ref ) ;
  tgr_code_helper_ptr ( * UShortRef ) ( const volatile unsigned short * ref ) ;
  tgr_code_helper_ptr ( * IntRef ) ( const volatile int * ref ) ;
  tgr_code_helper_ptr ( * UIntRef ) ( const volatile unsigned * ref ) ;
  tgr_code_helper_ptr ( * LongRef ) ( const volatile long * ref ) ;
  tgr_code_helper_ptr ( * ULongRef ) ( const volatile unsigned long * ref ) ;
  tgr_code_helper_ptr ( * LLongRef ) ( const volatile long long * ref ) ;
  tgr_code_helper_ptr ( * ULLongRef ) ( const volatile unsigned long long * ref ) ;
  tgr_code_helper_ptr ( * FloatRef ) ( const volatile float * ref ) ;
  tgr_code_helper_ptr ( * DoubleRef ) ( const volatile double * ref ) ;
  tgr_code_helper_ptr ( * LDoubleRef ) ( const volatile long double * ref ) ;
  tgr_code_helper_ptr ( * VoidPtrRef ) ( const volatile void * ref ) ;
  tgr_code_helper_ptr ( * Object ) ( const volatile void * obj , tgr_type_ptr class_type ) ;
  tgr_code_helper_ptr ( * Ptr ) ( const volatile void * value , tgr_type_ptr element_type ) ;
  tgr_code_helper_ptr ( * Ref ) ( const volatile void * value , tgr_type_ptr element_type ) ;
} ;
 
tgr_code_ptr *
  tgr_get_curr_code ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_assert (
  const char * message ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_fail (
  const char * message ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_report (
  const char * message ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_arg (
  const char * argName ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_arg_by_expr ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_field (
  const char * field_name ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_field_by_expr ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_if ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_else ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_assign ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_or ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_and ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_equal ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_not_equal ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_greater ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_greater_or_equal ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_less ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_less_or_equal ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_multiply ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_divide ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_plus ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_minus ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_not ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_at ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_inc ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_dec ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_lp ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_rp ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_run_id ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_execute (
  tgr_external_func_ptr function ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_with_arg (
  const char * name ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_return ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_lb ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_rb ( void ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_file_line (
  const char * file ,
  unsigned line ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_line (
  unsigned line ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_value (
  tgr_value value ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_char (
  char c ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_schar (
  signed char sc ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_uchar (
  unsigned char uc ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_wchar_t (
  wchar_t w ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_short (
  short s ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ushort (
  unsigned short us ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_int (
  int i ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_uint (
  unsigned ui ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_long (
  long l ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ulong (
  unsigned long ul ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_llong (
  long long ll ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ullong (
  unsigned long long ull ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_float (
  float f ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_double (
  double d ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ldouble (
  long double ld ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_func (
  tgr_func_ptr func ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_void_ptr (
  const volatile void * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_char_ptr (
  const volatile char * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_schar_ptr (
  const volatile signed char * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_uchar_ptr (
  const volatile unsigned char * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_wchar_t_ptr (
  const volatile wchar_t * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_short_ptr (
  const volatile short * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ushort_ptr (
  const volatile unsigned short * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_int_ptr (
  const volatile int * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_uint_ptr (
  const volatile unsigned * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_long_ptr (
  const volatile long * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ulong_ptr (
  const volatile unsigned long * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_llong_ptr (
  const volatile long long * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ullong_ptr (
  const volatile unsigned long long * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_float_ptr (
  const volatile float * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_double_ptr (
  const volatile double * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ldouble_ptr (
  const volatile long double * ptr ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_char_ref (
  const volatile char * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_schar_ref (
  const volatile signed char * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_uchar_ref (
  const volatile unsigned char * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_wchar_t_ref (
  const volatile wchar_t * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_short_ref (
  const volatile short * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ushort_ref (
  const volatile unsigned short * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_int_ref (
  const volatile int * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_uint_ref (
  const volatile unsigned * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_long_ref (
  const volatile long * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ulong_ref (
  const volatile unsigned long * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_llong_ref (
  const volatile long long * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ullong_ref (
  const volatile unsigned long long * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_float_ref (
  const volatile float * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_double_ref (
  const volatile double * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_ldouble_ref (
  const volatile long double * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_void_ptr_ref (
  const volatile void * ref ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_object (
  const volatile void * obj ,
  tgr_type_ptr class_type ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_pointer (
  const volatile void * value ,
  tgr_type_ptr element_type ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_reference (
  const volatile void * value ,
  tgr_type_ptr element_type ) ;
 
tgr_code_helper_ptr
  tgr_code_helper_instance ( void ) ;
 
tgr_code_helper_ptr
  tgr_create_full (
  const char * name ,
  tgr_run_mode run_mode ,
  const char * file ,
  unsigned line ) ;
#line 476
 
tgr_code_helper_ptr
  tgr_create (
  const char * name ,
  tgr_run_mode run_mode ) ;
#line 39 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\handlers.h"
 
typedef
void ( * tgr_error_handler_func_ptr ) ( const char * trigger_name ,
unsigned error_kind ,
const void * details ,
const char * def_file ,
unsigned def_line ) ;
#line 45
 
typedef
void ( * tgr_fail_handler_func_ptr ) ( const char * trigger_name ,
const char * message ,
const char * def_file ,
unsigned def_line ) ;
 
typedef
void ( * tgr_report_handler_func_ptr ) ( const char * trigger_name ,
const char * message ,
const char * def_file ,
unsigned def_line ) ;
#line 86
 
tgr_error_handler_func_ptr *
  tgr_get_error_handler ( void ) ;
 
tgr_fail_handler_func_ptr *
  tgr_get_fail_handler ( void ) ;
 
tgr_report_handler_func_ptr *
  tgr_get_report_handler ( void ) ;
 
void
  tgr_handle_error (
  const char * trigger_name ,
  unsigned error_kind ,
  const void * details ,
  const char * def_file ,
  unsigned def_line ) ;
#line 102
 
void
  tgr_handle_fail (
  const char * trigger_name ,
  const char * message ,
  const char * def_file ,
  unsigned def_line ) ;
#line 108
 
void
  tgr_handle_report (
  const char * trigger_name ,
  const char * message ,
  const char * def_file ,
  unsigned def_line ) ;
#line 17 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\runner.h"
 
struct tgr_arg
{
  char * name ;
  tgr_value value ;
  tgr_arg_ptr next ;
} ;
 
struct tgr_args
{
  tgr_arg_ptr first_arg ;
  tgr_arg_ptr last_arg ;
  unsigned number_of_args ;
} ;
 
struct tgr_running_data
{
  tgr_trigger_ptr trigger ;
  unsigned run_id ;
  struct tgr_args args ;
} ;
 
struct tgr_runner
{
  struct tgr_running_data running_data ;
  char * triggerable_name ;
  tgr_run_mode run_mode ;
  tgr_instruction_ptr prev_instruction ;
  tgr_instruction_ptr curr_instruction ;
  int in_false_block ;
  tgr_value return_value ;
  tgr_runner_ptr prev_runner ;
} ;
 
tgr_arg_ptr
  tgr_arg_alloc (
  const char * name ,
  tgr_value value ) ;
 
void
  tgr_arg_destroy (
  tgr_arg_ptr arg ) ;
 
void
  tgr_args_initialize (
  tgr_args_ptr args ) ;
 
tgr_value
  tgr_args_get_arg (
  tgr_args_ptr args ,
  const char * name ) ;
 
void
  tgr_args_clear (
  tgr_args_ptr args ) ;
 
void
  tgr_args_add (
  tgr_args_ptr args ,
  const char * name ,
  const tgr_value value ) ;
 
tgr_runner_ptr
  tgr_runner_alloc (
  const char * triggerable_name ,
  tgr_run_mode run_mode ,
  tgr_runner_ptr prev_runner ) ;
 
void
  tgr_runner_destroy (
  tgr_runner_ptr runner ) ;
 
void
  tgr_runner_skip_directives (
  tgr_runner_ptr runner ) ;
 
void
  tgr_runner_go_to_next_instruction (
  tgr_runner_ptr runner ) ;
 
void
  tgr_runner_get_position_for (
  tgr_runner_ptr runner ,
  tgr_instruction_ptr instruction ,
  const char ** file ,
  unsigned * line ) ;
#line 91
 
int
  tgr_runner_check_for_error_full (
  tgr_runner_ptr runner ,
  tgr_value_ptr value ,
  const void * details ) ;
 
int
  tgr_runner_check_for_error (
  tgr_runner_ptr runner ,
  tgr_value_ptr value ) ;
 
tgr_value
  tgr_runner_make_error_full (
  tgr_runner_ptr runner ,
  tgr_error_kind kind ,
  const void * details ) ;
 
tgr_value
  tgr_runner_make_error (
  tgr_runner_ptr runner ,
  tgr_error_kind kind ) ;
 
int
  tgr_runner_execute_binary_expression (
  tgr_runner_ptr runner ,
  tgr_value_ptr left ,
  tgr_value_ptr right ,
  tgr_instruction_ptr instruction ) ;
#line 114
 
int
  tgr_runner_execute_unary_expression (
  tgr_runner_ptr runner ,
  tgr_value_ptr operand ,
  tgr_instruction_ptr instruction ) ;
 
int
  tgr_runner_execute_built_in_function (
  tgr_runner_ptr runner ,
  tgr_value_ptr arg ,
  tgr_instruction_ptr instruction ) ;
 
int
  tgr_runner_execute_bool_cast (
  tgr_runner_ptr runner ,
  tgr_value_ptr value ) ;
 
int
  tgr_runner_parse_args (
  tgr_runner_ptr runner ,
  tgr_args_ptr args ) ;
 
tgr_value
  tgr_runner_parse_primary_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_postfix_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_unary_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_multiplicative_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_additive_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_relational_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_equality_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_logical_and_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_logical_or_expression (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_parse_assignment_expression (
  tgr_runner_ptr runner ) ;
 
void
  tgr_runner_parse_statement (
  tgr_runner_ptr runner ) ;
 
tgr_value
  tgr_runner_run (
  tgr_runner_ptr runner ) ;
 
void
  tgr_runner_add_arg (
  tgr_runner_ptr runner ,
  const char * name ,
  const tgr_value arg ) ;
#line 16 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\trigger\\c\\runner_helper.h"
 
struct tgr_runner_helper
{
  tgr_runner_helper_ptr ( * WithValueArg ) ( const char * name , tgr_value value ) ;
  tgr_runner_helper_ptr ( * WithCharArg ) ( const char * name , char c ) ;
  tgr_runner_helper_ptr ( * WithSCharArg ) ( const char * name , signed char sc ) ;
  tgr_runner_helper_ptr ( * WithUCharArg ) ( const char * name , unsigned char uc ) ;
  tgr_runner_helper_ptr ( * WithWCharArg ) ( const char * name , wchar_t w ) ;
  tgr_runner_helper_ptr ( * WithShortArg ) ( const char * name , short s ) ;
  tgr_runner_helper_ptr ( * WithUShortArg ) ( const char * name , unsigned short us ) ;
  tgr_runner_helper_ptr ( * WithIntArg ) ( const char * name , int i ) ;
  tgr_runner_helper_ptr ( * WithUIntArg ) ( const char * name , unsigned ui ) ;
  tgr_runner_helper_ptr ( * WithLongArg ) ( const char * name , long l ) ;
  tgr_runner_helper_ptr ( * WithULongArg ) ( const char * name , unsigned long ul ) ;
  tgr_runner_helper_ptr ( * WithLLongArg ) ( const char * name , long long ll ) ;
  tgr_runner_helper_ptr ( * WithULLongArg ) ( const char * name , unsigned long long ull ) ;
  tgr_runner_helper_ptr ( * WithFloatArg ) ( const char * name , float f ) ;
  tgr_runner_helper_ptr ( * WithDoubleArg ) ( const char * name , double d ) ;
  tgr_runner_helper_ptr ( * WithLDoubleArg ) ( const char * name , long double ld ) ;
  tgr_runner_helper_ptr ( * WithFuncArg ) ( const char * name , tgr_func_ptr func ) ;
  tgr_runner_helper_ptr ( * WithObjectArg ) ( const char * name , const volatile void * obj , tgr_type_ptr type ) ;
  tgr_runner_helper_ptr ( * WithVoidPtrArg ) ( const char * name , const volatile void * ptr ) ;
  tgr_runner_helper_ptr ( * WithCharPtrArg ) ( const char * name , const volatile char * ptr ) ;
  tgr_runner_helper_ptr ( * WithSCharPtrArg ) ( const char * name , const volatile signed char * ptr ) ;
  tgr_runner_helper_ptr ( * WithUCharPtrArg ) ( const char * name , const volatile unsigned char * ptr ) ;
  tgr_runner_helper_ptr ( * WithWCharPtrArg ) ( const char * name , const volatile wchar_t * ptr ) ;
  tgr_runner_helper_ptr ( * WithShortPtrArg ) ( const char * name , const volatile short * ptr ) ;
  tgr_runner_helper_ptr ( * WithUShortPtrArg ) ( const char * name , const volatile unsigned short * ptr ) ;
  tgr_runner_helper_ptr ( * WithIntPtrArg ) ( const char * name , const volatile int * ptr ) ;
  tgr_runner_helper_ptr ( * WithUIntPtrArg ) ( const char * name , const volatile unsigned * ptr ) ;
  tgr_runner_helper_ptr ( * WithLongPtrArg ) ( const char * name , const volatile long * ptr ) ;
  tgr_runner_helper_ptr ( * WithULongPtrArg ) ( const char * name , const volatile unsigned long * ptr ) ;
  tgr_runner_helper_ptr ( * WithLLongPtrArg ) ( const char * name , const volatile long long * ptr ) ;
  tgr_runner_helper_ptr ( * WithULLongPtrArg ) ( const char * name , const volatile unsigned long long * ptr ) ;
  tgr_runner_helper_ptr ( * WithFloatPtrArg ) ( const char * name , const volatile float * ptr ) ;
  tgr_runner_helper_ptr ( * WithDoublePtrArg ) ( const char * name , const volatile double * ptr ) ;
  tgr_runner_helper_ptr ( * WithLDoublePtrArg ) ( const char * name , const volatile long double * ptr ) ;
  tgr_runner_helper_ptr ( * WithPtrArg ) ( const char * name , const volatile void * ptr , tgr_type_ptr element_type ) ;
  tgr_runner_helper_ptr ( * WithCharRefArg ) ( const char * name , const volatile char * ref ) ;
  tgr_runner_helper_ptr ( * WithSCharRefArg ) ( const char * name , const volatile signed char * ref ) ;
  tgr_runner_helper_ptr ( * WithUCharRefArg ) ( const char * name , const volatile unsigned char * ref ) ;
  tgr_runner_helper_ptr ( * WithWCharRefArg ) ( const char * name , const volatile wchar_t * ref ) ;
  tgr_runner_helper_ptr ( * WithShortRefArg ) ( const char * name , const volatile short * ref ) ;
  tgr_runner_helper_ptr ( * WithUShortRefArg ) ( const char * name , const volatile unsigned short * ref ) ;
  tgr_runner_helper_ptr ( * WithIntRefArg ) ( const char * name , const volatile int * ref ) ;
  tgr_runner_helper_ptr ( * WithUIntRefArg ) ( const char * name , const volatile unsigned * ref ) ;
  tgr_runner_helper_ptr ( * WithLongRefArg ) ( const char * name , const volatile long * ref ) ;
  tgr_runner_helper_ptr ( * WithULongRefArg ) ( const char * name , const volatile unsigned long * ref ) ;
  tgr_runner_helper_ptr ( * WithLLongRefArg ) ( const char * name , const volatile long long * ref ) ;
  tgr_runner_helper_ptr ( * WithULLongRefArg ) ( const char * name , const volatile unsigned long long * ref ) ;
  tgr_runner_helper_ptr ( * WithFloatRefArg ) ( const char * name , const volatile float * ref ) ;
  tgr_runner_helper_ptr ( * WithDoubleRefArg ) ( const char * name , const volatile double * ref ) ;
  tgr_runner_helper_ptr ( * WithLDoubleRefArg ) ( const char * name , const volatile long double * ref ) ;
  tgr_runner_helper_ptr ( * WithVoidPtrRefArg ) ( const char * name , const volatile void * ref ) ;
  tgr_runner_helper_ptr ( * WithPtrRefArg ) ( const char * name , const volatile void * ptr , tgr_type_ptr element_type ) ;
  tgr_runner_helper_ptr ( * WithRefArg ) ( const char * name , const volatile void * ptr , tgr_type_ptr element_type ) ;
  tgr_value ( * End ) ( ) ;
} ;
 
tgr_runner_ptr *
  tgr_get_curr_runner ( void ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_value_arg (
  const char * name ,
  tgr_value arg ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_char_arg (
  const char * name ,
  char c ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_schar_arg (
  const char * name ,
  signed char sc ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_uchar_arg (
  const char * name ,
  unsigned char uc ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_wchar_t_arg (
  const char * name ,
  wchar_t w ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_short_arg (
  const char * name ,
  short s ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ushort_arg (
  const char * name ,
  unsigned short us ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_int_arg (
  const char * name ,
  int i ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_uint_arg (
  const char * name ,
  unsigned ui ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_long_arg (
  const char * name ,
  long l ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ulong_arg (
  const char * name ,
  unsigned long ul ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_llong_arg (
  const char * name ,
  long long ll ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ullong_arg (
  const char * name ,
  unsigned long long ull ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_float_arg (
  const char * name ,
  float f ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_double_arg (
  const char * name ,
  double d ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ldouble_arg (
  const char * name ,
  long double ld ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_func_arg (
  const char * name ,
  tgr_func_ptr func ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_object_arg (
  const char * name ,
  const volatile void * obj ,
  tgr_type_ptr class_type ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_void_ptr_arg (
  const char * name ,
  const volatile void * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_char_ptr_arg (
  const char * name ,
  const volatile char * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_schar_ptr_arg (
  const char * name ,
  const volatile signed char * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_uchar_ptr_arg (
  const char * name ,
  const volatile unsigned char * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_wchar_t_ptr_arg (
  const char * name ,
  const volatile wchar_t * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_short_ptr_arg (
  const char * name ,
  const volatile short * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ushort_ptr_arg (
  const char * name ,
  const volatile unsigned short * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_int_ptr_arg (
  const char * name ,
  const volatile int * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_uint_ptr_arg (
  const char * name ,
  const volatile unsigned * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_long_ptr_arg (
  const char * name ,
  const volatile long * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ulong_ptr_arg (
  const char * name ,
  const volatile unsigned long * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_llong_ptr_arg (
  const char * name ,
  const volatile long long * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ullong_ptr_arg (
  const char * name ,
  const volatile unsigned long long * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_float_ptr_arg (
  const char * name ,
  const volatile float * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_double_ptr_arg (
  const char * name ,
  const volatile double * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ldouble_ptr_arg (
  const char * name ,
  const volatile long double * ptr ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ptr_arg (
  const char * name ,
  const volatile void * ptr ,
  tgr_type_ptr element_type ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_char_ref_arg (
  const char * name ,
  const volatile char * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_schar_ref_arg (
  const char * name ,
  const volatile signed char * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_uchar_ref_arg (
  const char * name ,
  const volatile unsigned char * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_wchar_t_ref_arg (
  const char * name ,
  const volatile wchar_t * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_short_ref_arg (
  const char * name ,
  const volatile short * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ushort_ref_arg (
  const char * name ,
  const volatile unsigned short * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_int_ref_arg (
  const char * name ,
  const volatile int * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_uint_ref_arg (
  const char * name ,
  const volatile unsigned * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_long_ref_arg (
  const char * name ,
  const volatile long * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ulong_ref_arg (
  const char * name ,
  const volatile unsigned long * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_llong_ref_arg (
  const char * name ,
  const volatile long long * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ullong_ref_arg (
  const char * name ,
  const volatile unsigned long long * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_float_ref_arg (
  const char * name ,
  const volatile float * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_double_ref_arg (
  const char * name ,
  const volatile double * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ldouble_ref_arg (
  const char * name ,
  const volatile long double * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_void_ptr_ref_arg (
  const char * name ,
  const volatile void * ref ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ptr_ref_arg (
  const char * name ,
  const volatile void * ref ,
  tgr_type_ptr element_type ) ;
#line 389
 
tgr_runner_helper_ptr
  tgr_runner_helper_with_ref_arg (
  const char * name ,
  const volatile void * ref ,
  tgr_type_ptr element_type ) ;
 
tgr_value
  tgr_runner_helper_end ( void ) ;
 
tgr_runner_helper_ptr
  tgr_runner_helper_instance ( void ) ;
 
tgr_runner_helper_ptr
  tgr_run (
  const char * name ,
  tgr_run_mode run_mode ) ;
#line 17 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\stdio.h"
#pragma nomisrac 1.1,5.6,5.7,6.3,8.12,19.7,20.1,20.2
#line 17 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\stdarg.h"
#pragma nomisrac 19.4,19.7,20.1
#line 24
 
typedef
char *
  va_list ;
#line 32
#pragma nomisrac restore
#line 71 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\stdio.h"
 
typedef
unsigned long
  fpos_t ;
#line 82
 
typedef
unsigned short
  _iob_flag_t ;
 
struct _iobuf
{
  char * _ptr ;
  char * _base ;
  int _cnt ;
  int _bufsiz ;
  _iob_flag_t _flag ;
  unsigned char _file ;
} ;
 
typedef
struct _iobuf FILE ;
 
extern FILE
  _iob [] ;
#line 139
 
extern int
fprintf ( FILE * , const char * , ... )
 
__format__ ( printf , 2 , 3) ;
 
extern int
fscanf ( FILE * , const char * , ... )
 
__format__ ( scanf , 2 , 3) ;
 
extern int
printf ( const char * , ... )
 
__format__ ( printf , 1 , 2) ;
 
extern int
scanf ( const char * , ... )
 
__format__ ( scanf , 1 , 2) ;
 
extern int
snprintf ( char * , size_t , const char * , ... )
 
__format__ ( printf , 3 , 4) ;
 
extern int
sprintf ( char * , const char * , ... )
 
__format__ ( printf , 2 , 3) ;
 
extern int
sscanf ( const char * , const char * , ... )
 
__format__ ( scanf , 2 , 3) ;
 
extern int
vfprintf ( FILE * , const char * , va_list )
 
__format__ ( printf , 2 , 0) ;
 
extern int
vfscanf ( FILE * , const char * , va_list )
 
__format__ ( scanf , 2 , 0) ;
 
extern int
vprintf ( const char * , va_list )
 
__format__ ( printf , 1 , 0) ;
 
extern int
vscanf ( const char * , va_list )
 
__format__ ( scanf , 1 , 0) ;
 
extern int
vsnprintf ( char * , size_t , const char * , va_list )
 
__format__ ( printf , 3 , 0) ;
 
extern int
vsprintf ( char * , const char * , va_list )
 
__format__ ( printf , 2 , 0) ;
 
extern int
vsscanf ( const char * , const char * , va_list )
 
__format__ ( scanf , 2 , 0) ;
 
extern int
  getc (
  FILE * ) ;
 
extern int
  getchar ( void ) ;
 
extern int
  fgetc (
  FILE * ) ;
 
extern char *
  fgets (
  char * ,
  int ,
  FILE * ) ;
 
extern int
  putc (
  int ,
  FILE * ) ;
 
extern int
  putchar (
  int ) ;
 
extern int
  fputc (
  int ,
  FILE * ) ;
 
extern int
  fputs (
  const char * ,
  FILE * ) ;
 
extern int
  puts (
  const char * ) ;
 
extern void
  clearerr (
  FILE * ) ;
 
extern int
  feof (
  FILE * ) ;
 
extern int
  ferror (
  FILE * ) ;
 
extern int
  fileno (
  FILE * ) ;
 
extern void
  perror (
  const char * ) ;
 
extern int
  ungetc (
  int ,
  FILE * ) ;
 
extern size_t
  fread (
  void * ,
  size_t ,
  size_t ,
  FILE * ) ;
 
extern size_t
  fwrite (
  const void * ,
  size_t ,
  size_t ,
  FILE * ) ;
 
extern FILE *
  fopen (
  const char * ,
  const char * ) ;
 
extern FILE *
  freopen (
  const char * ,
  const char * ,
  FILE * ) ;
 
extern int
  fclose (
  FILE * ) ;
 
extern int
  fflush (
  FILE * ) ;
 
extern int
  setvbuf (
  FILE * ,
  char * ,
  int ,
  size_t ) ;
 
extern void
  setbuf (
  FILE * ,
  char * ) ;
 
extern int
  fgetpos (
  FILE * ,
  fpos_t * ) ;
 
extern int
  fseek (
  FILE * ,
  long ,
  int ) ;
 
extern int
  fsetpos (
  FILE * ,
  const fpos_t * ) ;
 
extern long
  ftell (
  FILE * ) ;
 
extern int
  remove (
  const char * ) ;
 
extern int
  rename (
  const char * ,
  const char * ) ;
 
extern void
  rewind (
  FILE * ) ;
 
extern FILE *
  tmpfile ( void ) ;
 
extern char *
  tmpnam (
  char * ) ;
 
extern int
  _filbuf (
  FILE * ) ;
 
extern int
  _flsbuf (
  int ,
  FILE * ) ;
#line 218
#pragma nomisrac restore
#line 724 "C:\\Program Files\\Parasoft\\C++test\\cpptest_2026.1.3\\bin\\engine\\runtime\\include\\cpptest.h"
 
static const char *
  CPPTEST_DS_GET_CSTR (
  const char * name )
  {
 /* 36 */const char * qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 <<  0))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,           1 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 <<  2))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,           1 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 <<  1))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,       1  )  /*  73 */
  ? 1 : 0  ,       1  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getCStr
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,           6 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 << 10))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,           6 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 <<  9))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getCStr"
     )
  ? 1 : 0  ,       6  )  /*  73 */
  ? 1 : 0  ,       6  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getCStr ) ) (
       cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 << 17))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (      18 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static const CppTest_wchar_t *
  CPPTEST_DS_GET_WCSTR (
  const char * name )
  {
 /* 36 */const CppTest_wchar_t * qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 << 18))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          11 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 << 20))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          11 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 << 19))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      11  )  /*  73 */
  ? 1 : 0  ,      11  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getWCStr
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          16 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 << 28))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          16 ),
  ((unsigned int)(bitmapstruct.element0 |= ((unsigned int)1 << 27))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getWCStr"
     )
  ? 1 : 0  ,      16  )  /*  73 */
  ? 1 : 0  ,      16  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getWCStr ) ) (
       cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 <<  3))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (      36 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static const char *
  CPPTEST_DS_GET_MEM_BUFFER (
  const char * name ,
  unsigned * sizePtr )
  {
 /* 36 */const char * qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 <<  4))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          21 ),
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 <<  6))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          21 ),
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 <<  5))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      21  )  /*  73 */
  ? 1 : 0  ,      21  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getMemBuffer
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          26 ),
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 << 14))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          26 ),
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 << 13))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getMemBuffer"
     )
  ? 1 : 0  ,      26  )  /*  73 */
  ? 1 : 0  ,      26  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getMemBuffer ) ) (
       cpptestGetCurrentDataSource () , name , sizePtr ) ;
 
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 << 21))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (      54 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static long long
  CPPTEST_DS_GET_INTEGER (
  const char * name )
  {
 /* 36 */long long qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 << 22))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          31 ),
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 << 24))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          31 ),
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 << 23))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      31  )  /*  73 */
  ? 1 : 0  ,      31  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getInteger
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          36 ),
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 <<  0))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          36 ),
  ((unsigned int)(bitmapstruct.element1 |= ((unsigned int)1 << 31))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getInteger"
     )
  ? 1 : 0  ,      36  )  /*  73 */
  ? 1 : 0  ,      36  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getInteger ) ) (
       cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 <<  7))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (      72 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static unsigned long long
  CPPTEST_DS_GET_UINTEGER (
  const char * name )
  {
 /* 36 */unsigned long long qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 <<  8))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          41 ),
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 << 10))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          41 ),
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 <<  9))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      41  )  /*  73 */
  ? 1 : 0  ,      41  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getUInteger
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          46 ),
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 << 18))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          46 ),
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 << 17))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getUInteger"
     )
  ? 1 : 0  ,      46  )  /*  73 */
  ? 1 : 0  ,      46  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getUInteger ) ) (
       cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 << 25))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (      90 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static long double
  CPPTEST_DS_GET_FLOAT (
  const char * name )
  {
 /* 36 */long double qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 << 26))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          51 ),
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 << 28))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          51 ),
  ((unsigned int)(bitmapstruct.element2 |= ((unsigned int)1 << 27))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      51  )  /*  73 */
  ? 1 : 0  ,      51  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getFloat
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          56 ),
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 <<  4))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          56 ),
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 <<  3))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getFloat"
     )
  ? 1 : 0  ,      56  )  /*  73 */
  ? 1 : 0  ,      56  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getFloat ) ) (
       cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 11))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     108 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static int
  CPPTEST_DS_GET_BOOL (
  const char * name )
  {
 /* 36 */int qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 12))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          61 ),
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 14))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          61 ),
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 13))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      61  )  /*  73 */
  ? 1 : 0  ,      61  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getBool
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          66 ),
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 22))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          66 ),
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 21))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getBool"
     )
  ? 1 : 0  ,      66  )  /*  73 */
  ? 1 : 0  ,      66  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getBool ) ) (
       cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 29))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     126 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static char
  CPPTEST_DS_GET_CHAR (
  const char * name )
  {
 /* 36 */char qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 30))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          71 ),
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 <<  0))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          71 ),
  ((unsigned int)(bitmapstruct.element3 |= ((unsigned int)1 << 31))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      71  )  /*  73 */
  ? 1 : 0  ,      71  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getChar
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          76 ),
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 <<  8))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          76 ),
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 <<  7))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getChar"
     )
  ? 1 : 0  ,      76  )  /*  73 */
  ? 1 : 0  ,      76  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getChar ) ) (
       cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 << 15))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     144 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static unsigned
  CPPTEST_DS_GET_ITERATION ( void )
  {
 /* 36 */unsigned qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 << 16))); /* 37 */
   qqzzzi =
    (
    (
    (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
     
  (     /*  51 */ 
 
    cpptestGetCurrentDataSource (
    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          81 ),
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 << 18))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          81 ),
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 << 17))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsNotInitialized (
     )
  ? 1 : 0  ,      81  )  /*  73 */
  ? 1 : 0  ,      81  )  /*  82 */
     )
     ,
     (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  51 */ 
 
     cpptestGetCurrentDataSource () -> getIteration
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          86 ),
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 << 26))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          86 ),
  ((unsigned int)(bitmapstruct.element4 |= ((unsigned int)1 << 25))),0) ) /* 54 */
     ||
     
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
     cpptestDsMethodNotInitialized ( "getIteration"
     )
  ? 1 : 0  ,      86  )  /*  73 */
  ? 1 : 0  ,      86  )  /*  82 */
       ) ) , ( cpptestGetCurrentDataSource () -> getIteration ) ) (
       cpptestGetCurrentDataSource () ) ;
 
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 <<  1))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     162 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
 
static int
  CPPTEST_DS_HAS_COLUMN (
  const char * name )
  {
 /* 36 */int qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 <<  2))); /* 37 */
    if
 (  /* 50 */
      (
      
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
      
  (     /*  52 */ 
      cpptestGetCurrentDataSource (
      )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          91 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 <<  3))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          91 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 <<  4))),0) ) /* 54 */
      &&
      
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
      (
      (
      (
      (
  (     /*  51 */ 
 
      cpptestGetCurrentDataSource (
      )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           3 ,1,          91 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 <<  8))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           3 ,0,          91 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 <<  7))),0) ) /* 54 */
       ||
       
  harness_channel_init_vcu_1zzdo17                                                                     (    4, /*  72 */ 
       cpptestDsNotInitialized (
       )
  ? 1 : 0  ,      91  )  /*  73 */
       )
       ,
       (
  (     /*  51 */ 
 
       cpptestGetCurrentDataSource () -> hasColumn
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           5 ,1,          91 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 << 14))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           5 ,0,          91 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 << 13))),0) ) /* 54 */
       ||
       
  harness_channel_init_vcu_1zzdo17                                                                     (    6, /*  72 */ 
       cpptestDsMethodNotInitialized ( "hasColumn"
       )
  ? 1 : 0  ,      91  )  /*  73 */
         ) ) , ( cpptestGetCurrentDataSource () -> hasColumn ) )
      )
  ? 1 : 0  ,      91  )  /*  73 */
  ? 1 : 0  ,      91  )  /*  82 */
      )
  ) /* 1 */
 {
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 << 23))); /* 1 */
      {
       qqzzzi =
        (
        (
        (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
         
  (     /*  51 */ 
 
        cpptestGetCurrentDataSource (
        )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,          97 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 << 25))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,          97 ),
  ((unsigned int)(bitmapstruct.element5 |= ((unsigned int)1 << 24))),0) ) /* 54 */
         ||
         
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
         cpptestDsNotInitialized (
         )
  ? 1 : 0  ,      97  )  /*  73 */
  ? 1 : 0  ,      97  )  /*  82 */
         )
         ,
         (
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
          
  (     /*  51 */ 
 
         cpptestGetCurrentDataSource () -> hasColumn
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,         102 ),
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 <<  1))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,         102 ),
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 <<  0))),0) ) /* 54 */
         ||
         
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
         cpptestDsMethodNotInitialized ( "hasColumn"
         )
  ? 1 : 0  ,     102  )  /*  73 */
  ? 1 : 0  ,     102  )  /*  82 */
           ) ) , ( cpptestGetCurrentDataSource () -> hasColumn ) ) (
           cpptestGetCurrentDataSource () , name ) ;
 
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 <<  8))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     201 ) ; /* 30 */  
        ;
return ( qqzzzi );
      }
  } else ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 <<  9))); /* 4 */
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 10))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     203 ) ; /* 30 */  
    return
    0 ;
  }
#line 1001
 
typedef
int
  CPPTEST_CALL_ROUTINE (
  const char * ) ;
#line 30 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\DeviceCfg\\DeviceEnums.h"
 
typedef
#line 15
  enum
  {
    DEVICE_INVALID ,
    VCU1 ,
    VCU2 = 3 ,
    VCU3 = 5 ,
    VCU4 = 7 ,
    VCU5 = 9 ,
    VCU6 = 12 ,
    VCU7 = 2 ,
    VCU8 = 4 ,
    HPDM1 = 11 ,
    HPDM2 = 13 ,
    HPDM3 = 6
  } DeviceId_t ;
#line 59
 
typedef
#line 43
  enum
  {
    VCU1_IDX ,
    VCU2_IDX ,
    VCU3_IDX ,
    VCU4_IDX ,
    VCU5_IDX ,
    VCU6_IDX ,
    VCU7_IDX ,
    VCU8_IDX ,
    DEVICE_IDX_MAX ,
    HPDM1_IDX = DEVICE_IDX_MAX ,
    HPDM2_IDX ,
    HPDM3_IDX ,
    DEVICE_UNUSED_IDX_MAX
  } DeviceIndex_t ;
#line 22 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\VariantId\\VariantEnum.h"
 
typedef
#line 12
  enum
  {
    VI_INVALID ,
    VI_C4UAS ,
    VI_30 ,
    VI_LOG ,
    VI_PF ,
    VI_CUAS ,
    VI_R ,
    VI_COUNT ,
    VI_NOT_AVAILABLE = 255
  } VariantId_t ;
#line 38 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\stdint.h"
#pragma nomisrac 19.4,19.7,20.1
#line 241
 
typedef
signed char
  int8_t ;
 
typedef
unsigned char
  uint8_t ;
 
typedef
signed short
  int16_t ;
 
typedef
unsigned short
  uint16_t ;
#line 253
 
typedef
signed int
  int32_t ;
 
typedef
unsigned
  uint32_t ;
#line 261
 
typedef
signed long long
  int64_t ;
 
typedef
unsigned long long
  uint64_t ;
#line 272
 
typedef
signed char
  int_least8_t ;
 
typedef
unsigned char
  uint_least8_t ;
 
typedef
signed short
  int_least16_t ;
 
typedef
unsigned short
  uint_least16_t ;
 
typedef
signed int
  int_least24_t ;
 
typedef
unsigned
  uint_least24_t ;
 
typedef
signed int
  int_least32_t ;
 
typedef
unsigned
  uint_least32_t ;
 
typedef
signed long long
  int_least48_t ;
 
typedef
unsigned long long
  uint_least48_t ;
 
typedef
signed long long
  int_least64_t ;
 
typedef
unsigned long long
  uint_least64_t ;
#line 296
 
typedef
signed char
  int_fast8_t ;
 
typedef
unsigned char
  uint_fast8_t ;
 
typedef
signed short
  int_fast16_t ;
 
typedef
unsigned short
  uint_fast16_t ;
 
typedef
signed int
  int_fast24_t ;
 
typedef
unsigned
  uint_fast24_t ;
 
typedef
signed int
  int_fast32_t ;
 
typedef
unsigned
  uint_fast32_t ;
 
typedef
signed long long
  int_fast48_t ;
 
typedef
unsigned long long
  uint_fast48_t ;
 
typedef
signed long long
  int_fast64_t ;
 
typedef
unsigned long long
  uint_fast64_t ;
#line 320
 
typedef
__intptr_t
  intptr_t ;
 
typedef
__uintptr_t
  uintptr_t ;
 
typedef
signed long long
  intmax_t ;
 
typedef
unsigned long long
  uintmax_t ;
#line 526
#pragma nomisrac restore
#line 20 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\vcmlib\\CanHandler\\CanHandlerCfg.h"
 
typedef
  struct
  {
    uint32_t id ;
    uint8_t dlc ;
    uint8_t data [ 8 ] ;
  } VLCanMessage_t ;
#line 16 "C:\\Program Files\\TASKING\\TriCore v6.3r1\\ctc\\include\\stdbool.h"
#pragma nomisrac 19.4,20.1
#line 33
#pragma nomisrac restore
#line 15 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\vcmlib\\CanHandler\\CanBus\\CanBus.h"
 
typedef
uint32_t
  VLCanBus_t ;
 
typedef
uint32_t
  VLCanBusGroup_t ;
 
typedef
uint8_t
  VLSourceAddress_t ;
 
VLCanBusGroup_t
  CppTest_Stub_getCanBusGroup_getCanBusGroup (
  VLCanBus_t bus ) ;
#line 24
 
static inline VLCanBusGroup_t
  getCanBusGroup (
  VLCanBus_t bus )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 11))); /* 37 */
    VLCanBusGroup_t
      bit =
      ( VLCanBusGroup_t ) 1U << ( VLCanBusGroup_t ) bus ;
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 12))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     205 ) ; /* 30 */  
    return
    bit ;
  }
 
static inline _Bool
  isCanBusInGroup (
  VLCanBus_t bus ,
  VLCanBusGroup_t busGroup )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 13))); /* 37 */
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 14))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     207 ) ; /* 30 */  
    return
    (
    (
    ( CppTest_Stub_getCanBusGroup_getCanBusGroup ( bus ) & busGroup ) != ( VLCanBusGroup_t ) 0 ) ) ;
  }
#line 104 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\SoftwarePlatform\\BaseSw\\iLLD\\TC3xx\\Tricore\\Cpu\\Std\\Platform_Types.h"
 
typedef
unsigned char
  boolean ;
 
typedef
unsigned char
  uint8 ;
 
typedef
unsigned short
  uint16 ;
 
typedef
unsigned long
  uint32 ;
 
typedef
unsigned long long
  uint64 ;
 
typedef
signed char
  sint8 ;
 
typedef
short
  sint16 ;
 
typedef
long
  sint32 ;
#line 141
 
typedef
long long
  sint64 ;
 
typedef
unsigned long
  uint8_least ;
 
typedef
unsigned long
  uint16_least ;
 
typedef
unsigned long
  uint32_least ;
 
typedef
signed long
  sint8_least ;
 
typedef
signed long
  sint16_least ;
 
typedef
signed long
  sint32_least ;
 
typedef
float
  float32 ;
 
typedef
double
  float64 ;
#line 189 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\api\\api.h"
 
typedef
#line 173
  enum ApiError_e
  {
    ERR_NONE ,
    ERR_FAILED = ( - 1 ) ,
    ERR_UNCONFIGURED = ( - 2 ) ,
    ERR_CHANNEL = ( - 3 ) ,
    ERR_VALUE = ( - 4 ) ,
    ERR_OVERFLOW = ( - 5 ) ,
    ERR_UNDERFLOW = ( - 6 ) ,
    ERR_BUSY = ( - 7 ) ,
    ERR_CONFIG_MISMATCH = ( - 8 ) ,
    ERR_TYPE = ( - 9 ) ,
    ERR_UNSUPPORTED = ( - 10 ) ,
    ERR_INTERNAL = ( - 11 ) ,
    ERR_UNAVAILABLE = ( - 12 ) ,
    ERR_MODE = ( - 13 )
  } ApiError_e ;
 
typedef
volatile uint8_t
  vuint8_t ;
 
typedef
volatile uint16_t
  vuint16_t ;
 
typedef
volatile uint32_t
  vuint32_t ;
#line 27 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\api\\can\\cb_types.h"
 
typedef
uint64_t
  CbTime_t ;
#line 33
 
  enum
  {
    CB_NUM_BUS = 8 ,
    CB_NUM_TX_BUFFERS = 32 ,
    CB_NUM_RESERVED_TX_BUFFERS = 13
  } ;
#line 46
 
typedef
#line 42
  enum CbMessageType_e
  {
    CB_MESSAGE_STANDARD ,
    CB_MESSAGE_EXTENDED
  } CbMessageType_e ;
 
typedef
CbMessageType_e
  cbMessageType_t ;
#line 60
 
typedef
#line 56
  enum cbTxMessageControl_t
  {
    CB_TX_IMMEDIATE ,
    CB_TX_QUEUED
  } cbTxMessageControl_t ;
#line 83
 
typedef
#line 76
  struct
  {
    uint32_t id ;
    uint8_t dlc ;
    _Bool rtr ;
    CbMessageType_e messageType ;
    CbTime_t timeStamp ;
    uint8_t data [ 8 ] ;
  } canMessageStruct_t ;
#line 94
 
typedef
#line 91
  struct
  {
    uint32_t id ;
    uint8_t data [ 8 ] ;
  } canMessage_t ;
#line 105
 
typedef
#line 99
  enum cbBaudRate_t
  {
    CB_BAUD_RATE_125K ,
    CB_BAUD_RATE_250K ,
    CB_BAUD_RATE_500K ,
    CB_BAUD_RATE_1M
  } cbBaudRate_t ;
#line 136
 
typedef
#line 113
  union
  {
    uint32_t R ;
    struct
    {
      uint32_t : 4 ;
      uint32_t FLT_CONF : 2 ;
      uint32_t : 4 ;
      uint32_t ARB_STF_ERR : 1 ;
      uint32_t ARB_FRM_ERR : 1 ;
      uint32_t ARB_CRC_ERR : 1 ;
      uint32_t ARB_ACK_ERR : 1 ;
      uint32_t ARB_BIT0_ERR : 1 ;
      uint32_t ARB_BIT1_ERR : 1 ;
      uint32_t : 4 ;
      uint32_t : 2 ;
      uint32_t : 4 ;
      uint32_t DAT_STF_ERR : 1 ;
      uint32_t DAT_FRM_ERR : 1 ;
      uint32_t DAT_CRC_ERR : 1 ;
      uint32_t DAT_ACK_ERR : 1 ;
      uint32_t DAT_BIT0_ERR : 1 ;
      uint32_t DAT_BIT1_ERR : 1 ;
    } B ;
  } cbError_t ;
 
ApiError_e
  CppTest_Stub_cbSetBusEnabled_cbSetBusEnabled (
  int32_t bus ,
  _Bool setting ) ;
#line 36 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\api\\can\\cb_api.h"
 
ApiError_e
  cbSetBusEnabled (
  int32_t bus ,
  _Bool setting ) ;
#line 49
 
ApiError_e
  cbSetInitBusEnabled (
  int32_t bus ,
  _Bool setting ) ;
#line 68
 
ApiError_e
  cbPutMessage (
  int32_t bus ,
  canMessage_t message ) ;
#line 94
 
ApiError_e
  cbPutOptMessage (
  int32_t bus ,
  CbMessageType_e msgType ,
  uint32_t id ,
  uint32_t dlc ,
  cbTxMessageControl_t txQueued ,
  uint64_t expirePeriod ,
  uint8_t * data ) ;
#line 116
 
ApiError_e
  cbGetMessage (
  int32_t bus ,
  canMessage_t * message ) ;
#line 133
 
ApiError_e
  cbGetOptMessage (
  int32_t bus ,
  canMessageStruct_t * message ) ;
#line 146
 
ApiError_e
  cbGetLastPortComms (
  int32_t bus ,
  CbTime_t * lastTime ) ;
 
ApiError_e
  CppTest_Stub_cbSetBaudRate_cbSetBaudRate (
  int32_t bus ,
  cbBaudRate_t baudRate ) ;
 
ApiError_e
  cbSetBaudRate (
  int32_t bus ,
  cbBaudRate_t baudRate ) ;
#line 177
 
ApiError_e
  cbSetInitBaudRate (
  int32_t bus ,
  cbBaudRate_t baudRate ) ;
#line 189
 
ApiError_e
  cbGetBaudRate (
  int32_t bus ,
  cbBaudRate_t * baudRate ) ;
#line 205
 
ApiError_e
  cbGetRxErrorCount (
  int32_t bus ,
  uint32_t * errorCount ) ;
#line 221
 
ApiError_e
  cbGetTxErrorCount (
  int32_t bus ,
  uint32_t * errorCount ) ;
#line 235
 
ApiError_e
  cbGetCanError (
  int32_t bus ,
  cbError_t * cbErrors ) ;
#line 247
 
ApiError_e
  cbConfigureTsnBridging (
  int32_t bus ,
  _Bool enabled ) ;
#line 33 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\shared_tc399\\src\\sys_common\\sys_common_types.h"
 
typedef
uint64
  SysTime_t ;
#line 39
 
typedef
uint8_t
  SysHwRevision_t ;
 
typedef
uint8_t
  SysHwModel_t ;
 
typedef
uint32_t
  SysSerialNumber_t ;
 
typedef
uint32_t
  SysSciNumber_t ;
#line 67
 
typedef
#line 60
  enum SysState_t
  {
    SYS_STATE_POST ,
    SYS_STATE_OPERATIONAL ,
    SYS_STATE_DOOM ,
    SYS_STATE_SW_UPDATE ,
    SYS_STATE_UPDATE_DONE
  } SysState_t ;
#line 80
 
typedef
#line 72
  enum SysResetSource_e
  {
    SYS_RESET_UNKNOWN ,
    SYS_RESET_REGULATOR ,
    SYS_RESET_EXTERNAL ,
    SYS_RESET_POWER_ON ,
    SYS_RESET_WATCHDOG ,
    SYS_RESET_SOFTWARE
  } SysResetSource_e ;
#line 90
 
typedef
#line 85
  struct SysVersion_t
  {
    uint8_t major ;
    uint8_t minor ;
    uint8_t build ;
  } SysVersion_t ;
#line 99
 
typedef
#line 95
  enum SysHardwareModel_e
  {
    SYS_HW_MODEL_CIOVCU ,
    SYS_HW_MODEL_FCVCU
  } SysHardwareModel_e ;
#line 105
 
  enum
  {
    SYS_MAX_API_TIME = 4000 ,
    SYS_MAX_APP_TIME = 4000 ,
    SYS_MAX_EXTRA_TIME = (
                         ( SYS_MAX_API_TIME + SYS_MAX_APP_TIME ) - 100 ) ,
    SYS_MAX_BOOT_TIME = 500000 ,
    SYS_API_USAGE_BUFFER_SIZE = 30
  } ;
#line 34 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\shared_tc399\\src\\sys_common\\sys_common_api.h"
 
SysTime_t
  sysGetBootTime ( void ) ;
#line 41
 
SysVersion_t
  sysGetVersion ( void ) ;
#line 48
 
void
  sysSetVersion (
  SysVersion_t newVersion ) ;
#line 55
 
void
  sysSetSciNum (
  SysSciNumber_t sciNum ) ;
#line 62
 
SysSciNumber_t
  sysGetSciNumber ( void ) ;
#line 69
 
SysTime_t
  sysGetUptime ( void ) ;
#line 76
 
SysResetSource_e
  sysGetResetSource ( void ) ;
#line 83
 
void
  sysSetAppByte4 (
  uint8_t value ) ;
#line 90
 
uint8_t
  sysGetAppByte4 ( void ) ;
#line 97
 
void
  sysSetAppByte5 (
  uint8_t value ) ;
#line 104
 
uint8_t
  sysGetAppByte5 ( void ) ;
#line 30 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\api\\sys\\sys_api.h"
 
typedef
int16_t
  SysTemperature_t ;
#line 36
 
  enum
  {
    SYS_CPU_TEMPERATURE_MIN = ( - 40 ) ,
    SYS_CPU_TEMPERATURE_MAX = 170 ,
    SYS_CARD_TEMPERATURE_MIN = ( - 55 ) ,
    SYS_CARD_TEMPERATURE_MAX = 150
  } ;
#line 57
 
typedef
#line 46
  enum SysApiFault_t
  {
    SYS_API_FAULT_OK = 0x0 ,
    SYS_API_FAULT_ID = 0x1 ,
    SYS_API_FAULT_CALIBRATION = 0x2 ,
    SYS_API_FAULT_API_ERROR = 0x4 ,
    SYS_API_FAULT_OUTPUT = 0x8 ,
    SYS_API_FAULT_DEVICE = 0x10 ,
    SYS_API_FAULT_SECURITY = 0x20 ,
    SYS_API_FAULT_HARDWARE = 0x40 ,
    SYS_API_FAULT_APP_ERROR = 0x80
  } SysApiFault_t ;
#line 86
 
typedef
#line 62
  enum SysVmon_t
  {
    SYS_VMON_MIN = 0x0 ,
    SYS_VMON_VBATT_FILT = 0x0 ,
    SYS_VMON_20V_REF ,
    SYS_VMON_APM1_12V ,
    SYS_VMON_APM2_12V ,
    SYS_VMON_5V5 ,
    SYS_VMON_5V ,
    SYS_VMON_APM1_3V3 ,
    SYS_VMON_APM2_3V3 ,
    SYS_VMON_3V3 ,
    SYS_VMON_3V3A ,
    SYS_VMON_SENT1_5V ,
    SYS_VMON_SENT2_5V ,
    SYS_VMON_NTC_5V ,
    SYS_VMON_VSS1 ,
    SYS_VMON_VSS2 ,
    SYS_VMON_IO_5V ,
    SYS_VMON_IO_3V3 ,
    SYS_VMON_IO_50V ,
    SYS_VMON_IO_NC ,
    SYS_VMON_MAX = SYS_VMON_IO_NC ,
    SYS_VMON_COUNT
  } SysVmon_t ;
 
typedef
uint16_t
  SysVoltageMv_t ;
#line 103
 
typedef
#line 98
  enum SysUsageIndex_t
  {
    SYS_USAGE_INDEX_API = 0x0 ,
    SYS_USAGE_INDEX_NON_API = 0x1 ,
    SYS_USAGE_INDEX_MISRA = 0x2
  } SysUsageIndex_t ;
#line 119
 
typedef
#line 108
  enum SysLedState_e
  {
    SYS_LED_OFF ,
    SYS_LED_ON_WHITE ,
    SYS_LED_ON_RED ,
    SYS_LED_ON_LIME ,
    SYS_LED_ON_BLUE ,
    SYS_LED_ON_YELLOW ,
    SYS_LED_ON_CYAN ,
    SYS_LED_ON_MAGENTA ,
    SYS_LED_STATE_UB
  } SysLedState_e ;
#line 125
 
  enum
  {
    SYS_APM_SLOT_1 = 1 ,
    SYS_APM_SLOT_2 ,
    SYS_APM_COUNT = 2
  } ;
#line 139
 
typedef
#line 134
  enum SysRawIoCardId
  {
    SYS_RAW_IO_CHASSIS_1 = 0x6 ,
    SYS_RAW_IO_FIRE_CTRL_1 = 0x5 ,
    SYS_RAW_IO_INVALID = 0xff
  } SysRawIoCardId ;
#line 149
 
typedef
#line 144
  enum SysIoCardId
  {
    SYS_IO_CHASSIS_PID_1 = 0x1 ,
    SYS_IO_FIRE_CTL_PID_1 = 0x2 ,
    SYS_IO_CHASSIS_PID_INVALID = 0xff
  } SysIoCardId ;
#line 161
 
typedef
#line 154
  enum SysPersonalityId_e
  {
    VARIANT_1_TC399_TSNM = 0x11 ,
    VARIANT_1_SINGLE_APM = 0x12 ,
    VARIANT_1_DUAL_APM = 0x13 ,
    VARIANT_2_TC399_TSNM_IOFPGA = 0x21 ,
    UNKNOWN_PERSONALITY = 0xff
  } SysPersonalityId_e ;
#line 181
 
  enum
  {
    SYS_RAW_IO_REV_INVALID = 0xff
  } ;
 
typedef
uint8_t
  SysRawIoCardRev ;
#line 197
 
typedef
#line 193
  enum SysIoCardRev
  {
    SYS_IO_REV_AA = 0x1 ,
    SYS_IO_REV_AB = 0x2
  } SysIoCardRev ;
#line 206
 
typedef
#line 202
  enum SysRawC2CardId
  {
    SYS_RAW_C2_1 = 0x1 ,
    SYS_RAW_C2_INVALID = 0xff
  } SysRawC2CardId ;
#line 214
 
typedef
#line 211
  enum SysC2CardId
  {
    SYS_C2_PID_1 = 0x1
  } SysC2CardId ;
#line 224
 
typedef
#line 219
  enum SysRawC2CardRev
  {
    SYS_RAW_C2_REV_AA = 0x1 ,
    SYS_RAW_C2_REV_AB = 0x2 ,
    SYS_RAW_C2_REV_INVALID = 0xff
  } SysRawC2CardRev ;
#line 233
 
typedef
#line 229
  enum SysC2CardRev
  {
    SYS_C2_REV_AA = 0x1 ,
    SYS_C2_REV_AB = 0x2
  } SysC2CardRev ;
#line 243
 
typedef
#line 238
  enum SysRawApmCardRev
  {
    SYS_RAW_APM_REV_AA = 0xf ,
    SYS_RAW_APM_REV_AB = 0x1 ,
    SYS_RAW_APM_REV_INVALID = 0xff
  } SysRawApmCardRev ;
#line 253
 
typedef
#line 248
  enum SysApmCardRev
  {
    SYS_APM_REV_AA = 0x0 ,
    SYS_APM_REV_AB = 0x1 ,
    SYS_APM_REV_INVALID = 0xff
  } SysApmCardRev ;
#line 266
 
typedef
uint8_t
  SysOpState_t ;
#line 277
 
uint8_t
  getSysId ( void ) ;
#line 284
 
uint8_t
  sysIdentificationInputs ( void ) ;
#line 291
 
uint8_t
  sysGetVariant ( void ) ;
#line 303
 
ApiError_e
  sysSetVariant (
  uint8_t newVariant ) ;
#line 310
 
SysSerialNumber_t
  sysGetSerialNumber ( void ) ;
#line 317
 
SysHwRevision_t
  sysGetHwRevision ( void ) ;
#line 324
 
SysHwModel_t
  sysGetHwModel ( void ) ;
#line 335
 
ApiError_e
  sysGetCpuTemperature (
  SysTemperature_t * temp ) ;
#line 348
 
ApiError_e
  sysGetC2Temperature (
  uint8_t dev ,
  SysTemperature_t * temp ) ;
#line 361
 
ApiError_e
  sysGetIoTemperature (
  uint8_t dev ,
  SysTemperature_t * temp ) ;
#line 368
 
uint8_t
  sysGetChipId ( void ) ;
#line 378
 
ApiError_e
  sysSetHeartbeatLedOnState (
  SysLedState_e state ) ;
#line 388
 
ApiError_e
  sysSetHeartbeatLedOffState (
  SysLedState_e state ) ;
#line 395
 
uint8_t
  sysGetApmSlot ( void ) ;
#line 402
 
SysIoCardId
  sysGetIoPid ( void ) ;
#line 409
 
SysIoCardRev
  sysGetIoRev ( void ) ;
#line 416
 
SysC2CardId
  sysGetC2Pid ( void ) ;
#line 423
 
SysC2CardRev
  sysGetC2Rev ( void ) ;
#line 430
 
SysApmCardRev
  sysGetApmRev ( void ) ;
#line 443
 
ApiError_e
  sysGetVoltage (
  SysVmon_t mon ,
  SysVoltageMv_t * voltage ) ;
#line 451
 
void
  sysAddToUsageBuffer (
  SysUsageIndex_t index ,
  SysTime_t usageTime ) ;
#line 463
 
ApiError_e
  sysGetUsageBuffer (
  SysUsageIndex_t index ,
  uint16_t * buffer ) ;
#line 470
 
_Bool
  sysIsRswlEnabled ( void ) ;
#line 477
 
SysTime_t
  sysGetAppOutputDelay ( void ) ;
#line 484
 
void
  sysSetAppOutputDelay (
  SysTime_t newValue ) ;
#line 490
 
SysPersonalityId_e
  sysGetPersonalityId ( void ) ;
#line 496
 
_Bool
  sysHasTsnmInstalled ( void ) ;
#line 35 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\vcmlib\\DevicePort\\DeviceType.h"
 
typedef
DeviceId_t
  VLDeviceId_t ;
 
typedef
DeviceIndex_t
  VLDeviceIndex_t ;
 
typedef
uint32_t
  VLDeviceGroup_t ;
 
static inline VLDeviceGroup_t
  unionDeviceGroup (
  VLDeviceGroup_t groupA ,
  VLDeviceGroup_t groupB )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 15))); /* 37 */
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 16))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     209 ) ; /* 30 */  
    return
    ( groupA | groupB ) ;
  }
#line 44
 
static inline VLDeviceGroup_t
  getDeviceGroup (
  VLDeviceIndex_t deviceIdx )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 17))); /* 37 */
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 18))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     211 ) ; /* 30 */  
    return
    ( uint32_t ) 1U << ( uint32_t ) deviceIdx ;
  }
 
static inline _Bool
  isDeviceInGroup (
  VLDeviceIndex_t deviceIdx ,
  VLDeviceGroup_t deviceGroup )
  {
 /* 36 */_Bool qqzzzi;
 int izzqqzz=((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 19))); /* 37 */
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 20))); /* 23 */
   qqzzzi =
    (
        getDeviceGroup (
        deviceIdx ) & deviceGroup ) != 0x0U ;
 
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 21))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     214 ) ; /* 30 */  
    ;
return ( qqzzzi );
  }
#line 30 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\VariantId\\VariantId.h"
 
VariantId_t
  getVariantId ( void ) ;
 
VariantId_t
  validateAndCastVariantId (
  const uint32_t rawVal ) ;
 
void
  initializeVariantId_producer (
  VLDeviceId_t device ) ;
 
void
  processVariantId_producer (
  VLDeviceId_t device ) ;
 
void
  initializeVariantId_consumer (
  VLDeviceId_t device ) ;
 
void
  processVariantId_consumer (
  VLDeviceId_t device ) ;
 
void
  initVariant (
  VLDeviceId_t device ,
  VariantId_t varId ) ;
 
_Bool
  variantIsCommon ( void ) ;
 
_Bool
  variantIs (
  const VariantId_t var ) ;
 
_Bool
  variantIsValid (
  const VariantId_t var ) ;
#line 60 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\DeviceCfg\\DeviceCfg.h"
 
typedef
#line 48
  enum
  {
    PG_INVALID_DEVICE ,
    PG_VCU1 ,
    PG_VCU2 ,
    PG_VCU3 = ( 1UL << ( uint32_t ) VCU3_IDX ) ,
    PG_VCU4 = ( 1UL << ( uint32_t ) VCU4_IDX ) ,
    PG_VCU5 = ( 1UL << ( uint32_t ) VCU5_IDX ) ,
    PG_VCU6 = ( 1UL << ( uint32_t ) VCU6_IDX ) ,
    PG_VCU7 = ( 1UL << ( uint32_t ) VCU7_IDX ) ,
    PG_VCU8 = ( 1UL << ( uint32_t ) VCU8_IDX ) ,
    PG_DEVICE_ALL = 0x7fffffff
  } DeviceGroupId_t ;
#line 77
 
typedef
uint32_t
  DeviceGroup_t ;
#line 101
 
typedef
#line 88
  enum
  {
    SA_DEVICE_INVALID = 0x91 ,
    SA_VCU1_M1939 = 0x6 ,
    SA_VCU2_M1939 = 0x7 ,
    SA_VCU3_M1939 = 0x8 ,
    SA_VCU4_M1939 = 0x2c ,
    SA_VCU5_M1939 = 0x2d ,
    SA_VCU6_M1939 = 0x2e ,
    SA_VCU7_M1939 = 0x35 ,
    SA_VCU8_M1939 = 0x36 ,
    SA_HPDM1_M1939 = 0x63 ,
    SA_HPDM2_M1939 = 0x64 ,
    SA_HPDM3_M1939 = 0x65
  } DeviceSourceAddress_t ;
#line 120
 
typedef
#line 111
  enum
  {
    CANPORT_0 ,
    CANPORT_1 ,
    CANPORT_2 ,
    CANPORT_3 ,
    CANPORT_4 ,
    CANPORT_5 ,
    CANPORT_MAX ,
    CANPORT_NONE = CANPORT_MAX
  } CanPort_t ;
 
CanPort_t
  CppTest_Stub_CanPort_t_begin_CanPort_t_begin ( void ) ;
#line 124
 
static inline CanPort_t
CanPort_t_begin ( void )
{
 int izzqqzz=((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 22))); /* 37 */
  CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
  CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 23))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     216 ) ; /* 30 */  
  return
  CANPORT_0 ;
}
#line 124
 
static inline _Bool
  CanPort_t_valid (
  int32_t value )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 24))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    {
      if
 (  /* 50 */
        (
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 1 ) , 
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
                                                          
  (     /*  52 */ 
                                                          (
        value >= ( int32_t ) CANPORT_0
        )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,         107 ),
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 25))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,         107 ),
  ((unsigned int)(bitmapstruct.element6 |= ((unsigned int)1 << 26))),0) ) /* 54 */
                                                          &&
                                                          
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
                                                          ( value <= ( int32_t ) CANPORT_5
                                                          )
  ? 1 : 0  ,     107  )  /*  73 */
  ? 1 : 0  ,     107  )  /*  82 */
                                                          )
        )
  ) /* 1 */
 {
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  1))); /* 1 */
        {
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  2))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     227 ) ; /* 30 */  
          return
          1 ;
#line 124
#pragma boolean
#line 124
#pragma boolean restore
#line 124
        }
  } else ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  3))); /* 4 */
    }
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  4))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     229 ) ; /* 30 */  
    return
    0 ;
#line 124
#pragma boolean
#line 124
#pragma boolean restore
#line 124
  }
 
static inline _Bool
CanPort_t_cast (
CanPort_t * enumToStore ,
int32_t newValue )
{
 int izzqqzz=((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  5))); /* 37 */
  if
 (  /* 50 */
    (
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  6))) , /* 23e */
 
      CanPort_t_valid (
      newValue )
    )
  ) /* 1 */
 {
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  7))); /* 1 */
    {
      ( * enumToStore ) = ( CanPort_t ) newValue ;
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  8))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     233 ) ; /* 30 */  
      return
      1 ;
#line 124
#pragma boolean
#line 124
#pragma boolean restore
#line 124
    }
  } else ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 <<  9))); /* 4 */
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 10))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     235 ) ; /* 30 */  
  return
  0 ;
#line 124
#pragma boolean
#line 124
#pragma boolean restore
#line 124
}
 
_Bool
  CppTest_Stub_CanPort_t_iterate_CanPort_t_iterate (
  CanPort_t * value ) ;
#line 124
 
static inline _Bool
  CanPort_t_iterate (
  CanPort_t * value )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 11))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_0 , 2 )
    int32_t
      nextValue =
      (
      (
      ( int32_t ) ( * value ) ) + 1 ) ;
    {
      if
 (  /* 50 */
        (
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 12))) , /* 23e */
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 3 ) ,
            CanPort_t_valid (
            nextValue )
        )
        )
  ) /* 1 */
 {
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 13))); /* 1 */
        {
          CPPTEST_STACK_TRACE_STMT_INFO ( 4 ) ( * value )
          =
          ( CanPort_t ) nextValue ;
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 14))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     239 ) ; /* 30 */  
          return
          1 ;
#line 124
#pragma boolean
#line 124
#pragma boolean restore
#line 124
        }
  } else ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 15))); /* 4 */
    }
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 16))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     241 ) ; /* 30 */  
    return
    0 ;
#line 124
#pragma boolean
#line 124
#pragma boolean restore
#line 124
  }
#line 148
 
typedef
#line 135
enum
{
  CANBUS_J1939 ,
  CANBUS_M1939_1 ,
  CANBUS_M1939_2 ,
  CANBUS_S1939 ,
  CANBUS_CM1939 ,
  CANBUS_D1939 ,
  CANBUS_G1939 ,
  CANBUS_P1939 ,
  CANBUS_V1939 ,
  CANBUS_E1939 ,
  CANBUS_MAX ,
  CANBUS_NONE = CANBUS_MAX
} CanBus_t ;
#line 178
 
typedef
#line 162
  enum
  {
    CBG_NONE ,
    CBG_J1939 ,
    CBG_M1939_1 ,
    CBG_M1939_2 = ( 1UL << ( uint32_t ) CANBUS_M1939_2 ) ,
    CBG_S1939 = ( 1UL << ( uint32_t ) CANBUS_S1939 ) ,
    CBG_CM1939 = ( 1UL << ( uint32_t ) CANBUS_CM1939 ) ,
    CBG_D1939 = ( 1UL << ( uint32_t ) CANBUS_D1939 ) ,
    CBG_G1939 = ( 1UL << ( uint32_t ) CANBUS_G1939 ) ,
    CBG_P1939 = ( 1UL << ( uint32_t ) CANBUS_P1939 ) ,
    CBG_V1939 = ( 1UL << ( uint32_t ) CANBUS_V1939 ) ,
    CBG_E1939 = ( 1UL << ( uint32_t ) CANBUS_E1939 ) ,
    CBG_M1939 = (
                ( uint32_t ) CBG_M1939_1 | ( uint32_t ) CBG_M1939_2 ) ,
    CBG_ANY = 0x7fffffff
  } CanBusGroupId_t ;
#line 187
 
typedef
uint32_t
  CanBusGroup_t ;
#line 199
 
typedef
#line 195
  struct
  {
    DeviceSourceAddress_t sourceAddress ;
    DeviceId_t id ;
    CanBus_t canBus [ CANPORT_MAX ] ;
  } DeviceConfig_t ;
#line 222
 
typedef
#line 213
  enum
  {
    VG_INVALID_VARIANT = ( 1UL << ( uint32_t ) VI_INVALID ) ,
    VG_C4UAS ,
    VG_30 = ( 1UL << ( uint32_t ) VI_30 ) ,
    VG_LOG = ( 1UL << ( uint32_t ) VI_LOG ) ,
    VG_PF = ( 1UL << ( uint32_t ) VI_PF ) ,
    VG_CUAS = ( 1UL << ( uint32_t ) VI_CUAS ) ,
    VG_R = ( 1UL << ( uint32_t ) VI_R ) ,
    VG_COMMON = 0x7fffffff
  } VariantGroupId_t ;
#line 231
 
typedef
uint32_t
  VariantGroup_t ;
 
typedef
SysTime_t
  DeviceTime_t ;
 
typedef
cbBaudRate_t
  CanBaudrate_e ;
#line 245
 
static inline CanPort_t
getCanPortFromInteger (
uint32_t value )
{
 int izzqqzz=((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 17))); /* 37 */
  CanPort_t
    port =
    ( CANPORT_NONE ) ;
  {
    switch (
  ( ( int )(  /* 29 */
      value
  ))* 
 ((bitmapstruct.element7 |= (((  1== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  18) : 0)), 1 ) /* 19 */
      )
      {
      case 0x0U :
 ((bitmapstruct.element7 |= (((  0== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  19) : 0)), 1 ); /* 41 */
        port = CANPORT_0 ;
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 20))); /* 16 */
 goto l107296 ;
      case 1U :
 ((bitmapstruct.element7 |= (((  0== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  21) : 0)), 1 ); /* 41 */
        port = CANPORT_1 ;
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 22))); /* 16 */
 goto l107296 ;
      case 2U :
 ((bitmapstruct.element7 |= (((  0== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  23) : 0)), 1 ); /* 41 */
        port = CANPORT_2 ;
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 24))); /* 16 */
 goto l107296 ;
      case 3U :
 ((bitmapstruct.element7 |= (((  0== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  25) : 0)), 1 ); /* 41 */
        port = CANPORT_3 ;
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 26))); /* 16 */
 goto l107296 ;
      case 4U :
 ((bitmapstruct.element7 |= (((  0== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  27) : 0)), 1 ); /* 41 */
        port = CANPORT_4 ;
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 28))); /* 16 */
 goto l107296 ;
      case 5U :
 ((bitmapstruct.element7 |= (((  0== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  29) : 0)), 1 ); /* 41 */
        port = CANPORT_5 ;
  ((unsigned int)(bitmapstruct.element7 |= ((unsigned int)1 << 30))); /* 16 */
 goto l107296 ;
      default :
 ((bitmapstruct.element7 |= (((  0== 1)||(qqqzzglobflag == 1)) ?  ( qqqzzglobflag ^= 1, 1 <<  31) : 0)), 1 ); /* 41 */
        port = ( CANPORT_NONE ) ;
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  0))); /* 16 */
 goto l107296 ;
      }
l107296 : 
 ; /* 18 */
  }
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  1))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     258 ) ; /* 30 */  
  return
  port ;
}
 
DeviceIndex_t
  CppTest_Stub_getDeviceIndexFromId_getDeviceIndexFromId (
  DeviceId_t device ) ;
#line 28 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\Common\\Device\\Device.h"
 
DeviceIndex_t
  getDeviceIndexFromId (
  DeviceId_t device ) ;
#line 43
 
DeviceIndex_t
  getDeviceIndexFromGroupId (
  DeviceGroupId_t groupId ) ;
#line 55
 
DeviceIndex_t
  getDeviceIndexFromSourceAddress (
  DeviceSourceAddress_t addr ) ;
#line 63
 
DeviceId_t
  getDeviceId ( void ) ;
#line 70
 
void
  scanDeviceId ( void ) ;
#line 79
 
DeviceIndex_t
  getDeviceIndex ( void ) ;
#line 86
 
void
  scanDeviceCurrentTime ( void ) ;
#line 95
 
DeviceTime_t
  deviceCurrentTime ( void ) ;
#line 103
 
DeviceId_t
  getDeviceIdFromIndex (
  DeviceIndex_t index ) ;
#line 111
 
DeviceSourceAddress_t
  getDeviceSA (
  DeviceIndex_t index ) ;
#line 120
 
VariantGroup_t
  getVariantGroupId (
  VariantId_t variantId ) ;
#line 128
 
DeviceGroup_t
  getDeviceGroupId (
  DeviceIndex_t index ) ;
#line 136
 
_Bool
  isThisDeviceInGroup (
  DeviceGroup_t group ) ;
#line 143
 
DeviceSourceAddress_t
  getDeviceSourceAddress ( void ) ;
#line 153
 
CanPort_t
  getCanPort (
  VLCanBus_t bus ,
  DeviceIndex_t index ) ;
 
CanBus_t
  CppTest_Stub_getCanBus_getCanBus (
  CanPort_t port ,
  DeviceIndex_t index ) ;
#line 162
 
CanBus_t
  getCanBus (
  CanPort_t port ,
  DeviceIndex_t index ) ;
 
CanBaudrate_e
  CppTest_Stub_getCanBaudrate_getCanBaudrate (
  CanBus_t bus ) ;
#line 170
 
CanBaudrate_e
  getCanBaudrate (
  CanBus_t bus ) ;
#line 178
 
CanBusGroup_t
  getCanBusGroupId (
  CanBus_t bus ) ;
#line 187
 
_Bool
  isVariantInGroup (
  VariantId_t index ,
  VariantGroup_t group ) ;
#line 196
 
static inline DeviceTime_t
  secondsToDeviceTick (
  DeviceTime_t seconds )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  2))); /* 37 */
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  3))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     260 ) ; /* 30 */  
    return
    seconds * ( DeviceTime_t ) 125 ;
  }
#line 17 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\channel_init_vcu\\channel_init_vcu.h"
 
void
  initDeviceChAndCb (
  DeviceId_t deviceID ) ;
#line 24 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\api\\mc\\mc_types.h"
 
typedef
#line 22
  enum
  {
    NUM_VCUS = 14
  } McConstants_t ;
#line 30
 
  enum
  {
    MC_MAX_MSG_BYTES = 8
  } ;
#line 38
 
  enum
  {
    MC_SYS_NODE_ADDR_INVALID = 0xd1
  } ;
 
ApiError_e
  CppTest_Stub_mcAddCanBus_mcAddCanBus (
  uint8_t bus ) ;
#line 37 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\api\\mc\\mc_api.h"
 
ApiError_e
  mcAddCanBus (
  uint8_t bus ) ;
#line 52
 
ApiError_e
  mcRemoveCanBus (
  uint8_t bus ) ;
#line 71
 
ApiError_e
  mcAddBridgedBus (
  uint8_t bus ,
  uint8_t m1939Bus ) ;
#line 85
 
ApiError_e
  mcRemoveBridgedBus (
  uint8_t bus ) ;
#line 100
 
_Bool
  mcIsValidData (
  uint8_t vcu ) ;
#line 117
 
ApiError_e
  mcGetLastComms (
  uint8_t vcu ,
  uint8_t bus ,
  uint64 * lastTime ) ;
#line 134
 
ApiError_e
  mcGetAiLevel (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * level ) ;
#line 151
 
ApiError_e
  mcGetPfiFrequency (
  uint8_t vcu ,
  uint8_t channel ,
  uint16_t * freq ) ;
#line 168
 
ApiError_e
  mcGetPfiDutyCycle (
  uint8_t vcu ,
  uint8_t channel ,
  uint16_t * duty ) ;
#line 185
 
ApiError_e
  mcGetLpoCurrent (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * current ) ;
#line 200
 
_Bool
  mcGetLpoChanged (
  uint8_t channel ) ;
#line 217
 
ApiError_e
  mcGetMpoCurrent (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * current ) ;
#line 232
 
_Bool
  mcGetMpoChanged (
  uint8_t channel ) ;
#line 249
 
ApiError_e
  mcGetHpoCurrent (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * current ) ;
#line 264
 
_Bool
  mcGetHpoChanged (
  uint8_t channel ) ;
#line 281
 
ApiError_e
  mcGetHpoLsoDutyCycle (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * duty ) ;
#line 296
 
_Bool
  mcGetHpoLsoChanged (
  uint8_t channel ) ;
#line 313
 
ApiError_e
  mcGetMpoLsoDutyCycle (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * duty ) ;
#line 328
 
_Bool
  mcGetMpoLsoChanged (
  uint8_t channel ) ;
#line 345
 
ApiError_e
  mcGetLpoLsoDutyCycle (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * duty ) ;
#line 360
 
_Bool
  mcGetLpoLsoChanged (
  uint8_t channel ) ;
#line 377
 
ApiError_e
  mcGetSsVoltage (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * voltage ) ;
#line 392
 
ApiError_e
  mcGetSciNumber (
  uint8_t vcu ,
  int64_t * sciNumber ) ;
#line 407
 
ApiError_e
  mcGetVariantConfiguration (
  uint8_t vcu ,
  uint8_t * variant ) ;
#line 421
 
ApiError_e
  mcGetSysVersion (
  uint8_t vcu ,
  int64_t * version ) ;
#line 436
 
ApiError_e
  mcGetSysAppByte4 (
  uint8_t vcu ,
  uint8_t * byte ) ;
#line 451
 
ApiError_e
  mcGetSysAppByte5 (
  uint8_t vcu ,
  uint8_t * byte ) ;
#line 465
 
ApiError_e
  mcGetSysFault (
  uint8_t vcu ,
  uint8_t * fault ) ;
#line 479
 
ApiError_e
  mcGetSysState (
  uint8_t vcu ,
  uint8_t * sysState ) ;
#line 493
 
ApiError_e
  mcGetSysOpState (
  uint8_t vcu ,
  uint8_t * opState ) ;
#line 507
 
ApiError_e
  mcGetDioState (
  uint8_t vcu ,
  uint8_t channel ,
  uint8_t * dioState ) ;
 
void
  CppTest_Stub_setAppError_setAppError ( void ) ;
#line 4 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\Common\\app_error\\app_error.h"
 
void
  setAppError ( void ) ;
 
void
  clearAppError ( void ) ;
 
void
  CppTest_Stub_initCommonInputSignal_initCommonInputSignal (
  DeviceId_t device ) ;
#line 23 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\Common\\input_signals\\input_signals\\init_input_signals.h"
 
void
  initCommonInputSignal (
  DeviceId_t device ) ;
#line 34
 
void
  initVariantInputSignal (
  DeviceId_t device ,
  VariantId_t variantId ) ;
#line 17 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\Common\\input_signals\\signal_filter\\signal_filter.h"
 
void
  setDefaultSignalFiltering ( void ) ;
#line 21 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\channel_init_vcu\\impl\\channel_init_vcu.c"
 
static void
  deviceCbInit (
  DeviceIndex_t deviceIDX ) ;
#line 28
 
static void
  deviceChInit (
  DeviceId_t deviceID ) ;
 
void
  initDeviceChAndCb (
  DeviceId_t deviceID )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  4))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_1 , 5 )
    DeviceIndex_t
      deviceIDX =
                  CppTest_Stub_getDeviceIndexFromId_getDeviceIndexFromId ( deviceID ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 6 )
    deviceCbInit ( deviceIDX )
    ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 7 )
    deviceChInit ( deviceID )
    ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  5))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     262 ) ; /* 30 */  
  }
 
static void
  deviceCbInit (
  DeviceIndex_t deviceIDX )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  6))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_2 , 8 )
    CanPort_t
      portIdx =
                CppTest_Stub_CanPort_t_begin_CanPort_t_begin () ;
    {
      CPPTEST_STACK_TRACE_STMT_INFO ( 9 )
      do
        {
          CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_3 , 10 )
          CanBus_t
            bus =
                  CppTest_Stub_getCanBus_getCanBus ( portIdx , deviceIDX ) ;
          {
            if
              (
              (
              ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 11 ) , bus < CANBUS_MAX )
              )
 {
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  7))); /* 1 */
              {
                CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_4 , 12 )
                ApiError_e
                  cbSetBusEnabledError =
                                         CppTest_Stub_cbSetBusEnabled_cbSetBusEnabled (
                                         ( int32_t ) portIdx , 1 )
#pragma boolean
#line 45
#pragma boolean restore
                                         ;
                CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_5 , 13 )
                ApiError_e
                  cbSetBaudRateError =
                                       CppTest_Stub_cbSetBaudRate_cbSetBaudRate (
                                       ( int32_t ) portIdx ,
                                       CppTest_Stub_getCanBaudrate_getCanBaudrate ( bus ) ) ;
                {
                  if
 (  /* 50 */
                    (
                    (
                    ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 14 ) , 
  harness_channel_init_vcu_1zzdo17                                                                     (    0,  /*  81 */ 
                                                                       
  (     /*  51 */ 
                                                                       (
                    cbSetBaudRateError != ERR_NONE
                    )
 ? (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,1,         111 ),
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  9))),1)           
 : (harness_channel_init_vcu_1zzdo17                                                                    
 (           1 ,0,         111 ),
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 <<  8))),0) ) /* 54 */
                                                                       ||
                                                                       
  harness_channel_init_vcu_1zzdo17                                                                     (    2, /*  72 */ 
                                                                       ( cbSetBusEnabledError != ERR_NONE
                                                                       )
  ? 1 : 0  ,     111  )  /*  73 */
  ? 1 : 0  ,     111  )  /*  82 */
                                                                       )
                    )
  ) /* 1 */
 {
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 16))); /* 1 */
                    {
                      CPPTEST_STACK_TRACE_STMT_INFO ( 15 )
                      CppTest_Stub_setAppError_setAppError ( )
                      ;
                      CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 16 )
                    }
  } else ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 17))); /* 4 */
                }
                CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 17 )
              }
  } else ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 18))); /* 4 */
          }
          CPPTEST_STACK_TRACE_DO_WHILE_COND_INFO ( 18 )
        }
      while
 (  /* 50 */
        (
        CppTest_Stub_CanPort_t_iterate_CanPort_t_iterate ( & portIdx )
  ) && (((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 19))),1) /* 24 */
    || !(((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 20))),1) /* 24A */
        ) ;
    }
    CPPTEST_STACK_TRACE_STMT_INFO ( 19 ) ( void )
    CppTest_Stub_mcAddCanBus_mcAddCanBus ( 4 ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 21))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     278 ) ; /* 30 */  
  }
 
static void
  deviceChInit (
  DeviceId_t deviceID )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 22))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 20 )
    CppTest_Stub_initCommonInputSignal_initCommonInputSignal ( deviceID ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 23))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     280 ) ; /* 30 */  
  }
#line 12 "C:\\Users\\tyagiu\\arvppd_workspace\\arvppd-vcu\\src\\app\\ARVPPD\\channel_init_vcu\\test\\TestSuite_channel_init_vcu_c.c"
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteBegin ( void ) ;
 
int
  TestSuite_channel_init_vcu_c_a8ea18d5_callTest (
  const char * ) ;
 
static void ( * TestSuite_channel_init_vcu_c_a8ea18d5_call_slave_ptr ) ( void ) ;
 
static void
  TestSuite_channel_init_vcu_c_a8ea18d5_call_slave ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 24))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    void
      TestSuite_channel_init_vcu_c_a8ea18d5_setUp ( void ) ;
    void
      TestSuite_channel_init_vcu_c_a8ea18d5_tearDown ( void ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 21 )
    cpptestIgnoreCurrStackElement () ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 22 )
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 25))); /* 23 */
 
    TestSuite_channel_init_vcu_c_a8ea18d5_setUp ( ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 23 )
    TestSuite_channel_init_vcu_c_a8ea18d5_call_slave_ptr () ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 24 )
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 26))); /* 23 */
 
    TestSuite_channel_init_vcu_c_a8ea18d5_tearDown ( ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
 
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 27))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     284 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteBegin ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 28))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 25 )
    cpptestTestSuiteBegin ( _cpptest_strdata [ 1 ] , _cpptest_strdata [ 2 ] , 15 ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 29))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     286 ) ; /* 30 */  
  }
 
static int
  TestSuite_channel_init_vcu_c_a8ea18d5_callTestStatic (
  const char * name )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 30))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    static void ( * * call_slave_ptr_ptr )() =
    ( & TestSuite_channel_init_vcu_c_a8ea18d5_call_slave_ptr ) ;
    static void ( * call_slave_ptr )() =
    ( & TestSuite_channel_init_vcu_c_a8ea18d5_call_slave ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 26 )
    cpptestIgnoreCurrStackElement () ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 27 ) ;
    {
      if
        (
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 28 ) ,
        cpptestStrCmp ( name , "#setUp" ) == 0 )
        )
 {
  ((unsigned int)(bitmapstruct.element8 |= ((unsigned int)1 << 31))); /* 1 */
        {
          void
            TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteSetUp ( void ) ;
          CPPTEST_STACK_TRACE_STMT_INFO ( 29 )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  0))); /* 23 */
 
          TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteSetUp ( ) ;
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  1))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     290 ) ; /* 30 */  
          return
          0 ;
        }
  } else ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  2))); /* 4 */
    }
    CPPTEST_STACK_TRACE_STMT_INFO ( 30 ) ;
    {
      if
        (
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 31 ) ,
        cpptestStrCmp ( name , "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_DEVICE_INVALID" ) == 0 )
        )
 {
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  3))); /* 1 */
        {
          CPPTEST_STACK_TRACE_STMT_INFO ( 32 )
          cpptestTestCaseBegin ( _cpptest_strdata [ 3 ] , 0x0U , 0xffffU , 0 , _cpptest_strdata [ 2 ] , 17 ) ;
          {
            void
              TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_DEVICE_INVALID() ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 33 ) ( * call_slave_ptr_ptr )
            =
            & TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_DEVICE_INVALID ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 34 )
            cpptestTestCaseSlave (
            call_slave_ptr ) ;
            CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 35 )
          }
          CPPTEST_STACK_TRACE_STMT_INFO ( 36 )
          cpptestTestCaseEnd () ;
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  4))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     293 ) ; /* 30 */  
          return
          0 ;
        }
  } else ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  5))); /* 4 */
    }
    CPPTEST_STACK_TRACE_STMT_INFO ( 37 ) ;
    {
      if
        (
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 38 ) ,
        cpptestStrCmp ( name , "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_ERR_NONE" ) == 0 )
        )
 {
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  6))); /* 1 */
        {
          CPPTEST_STACK_TRACE_STMT_INFO ( 39 )
          cpptestTestCaseBegin ( _cpptest_strdata [ 4 ] , 0x0U , 0xffffU , 0 , _cpptest_strdata [ 2 ] , 18 ) ;
          {
            void
              TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_ERR_NONE() ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 40 ) ( * call_slave_ptr_ptr )
            =
            & TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_ERR_NONE ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 41 )
            cpptestTestCaseSlave (
            call_slave_ptr ) ;
            CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 42 )
          }
          CPPTEST_STACK_TRACE_STMT_INFO ( 43 )
          cpptestTestCaseEnd () ;
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  7))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     296 ) ; /* 30 */  
          return
          0 ;
        }
  } else ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  8))); /* 4 */
    }
    CPPTEST_STACK_TRACE_STMT_INFO ( 44 ) ;
    {
      if
        (
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 45 ) ,
        cpptestStrCmp ( name , "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_baudRateError" ) == 0 )
        )
 {
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 <<  9))); /* 1 */
        {
          CPPTEST_STACK_TRACE_STMT_INFO ( 46 )
          cpptestTestCaseBegin ( _cpptest_strdata [ 5 ] , 0x0U , 0xffffU , 0 , _cpptest_strdata [ 2 ] , 19 ) ;
          {
            void
              TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_baudRateError() ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 47 ) ( * call_slave_ptr_ptr )
            =
            & TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_baudRateError ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 48 )
            cpptestTestCaseSlave (
            call_slave_ptr ) ;
            CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 49 )
          }
          CPPTEST_STACK_TRACE_STMT_INFO ( 50 )
          cpptestTestCaseEnd () ;
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 10))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     299 ) ; /* 30 */  
          return
          0 ;
        }
  } else ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 11))); /* 4 */
    }
    CPPTEST_STACK_TRACE_STMT_INFO ( 51 ) ;
    {
      if
        (
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 52 ) ,
        cpptestStrCmp ( name , "TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_busEnabledError" ) == 0 )
        )
 {
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 12))); /* 1 */
        {
          CPPTEST_STACK_TRACE_STMT_INFO ( 53 )
          cpptestTestCaseBegin ( _cpptest_strdata [ 6 ] , 0x0U , 0xffffU , 0 , _cpptest_strdata [ 2 ] , 20 ) ;
          {
            void
              TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_busEnabledError() ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 54 ) ( * call_slave_ptr_ptr )
            =
            & TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_busEnabledError ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 55 )
            cpptestTestCaseSlave (
            call_slave_ptr ) ;
            CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 56 )
          }
          CPPTEST_STACK_TRACE_STMT_INFO ( 57 )
          cpptestTestCaseEnd () ;
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 13))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     302 ) ; /* 30 */  
          return
          0 ;
        }
  } else ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 14))); /* 4 */
    }
    CPPTEST_STACK_TRACE_STMT_INFO ( 58 ) ;
    {
      if
        (
        (
        ( void ) CPPTEST_STACK_TRACE_IF_COND_INFO ( 59 ) ,
        cpptestStrCmp ( name , "#tearDown" ) == 0 )
        )
 {
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 15))); /* 1 */
        {
          void
            TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteTearDown ( void ) ;
          CPPTEST_STACK_TRACE_STMT_INFO ( 60 )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 16))); /* 23 */
 
          TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteTearDown ( ) ;
          CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 17))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     306 ) ; /* 30 */  
          return
          0 ;
        }
  } else ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 18))); /* 4 */
    }
    CPPTEST_STACK_TRACE_STMT_INFO ( 61 ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 19))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     308 ) ; /* 30 */  
    return
    1 ;
  }
 
static uint32_t
  CanPort_t_begin_callCount =
  ( 0 ) ;
 
static CanPort_t
  CanPort_t_begin_return =
  ( CANPORT_0 ) ;
 
static const CanPort_t all_can_ports [] = { ( CANPORT_0 ) , ( CANPORT_1 ) , ( CANPORT_2 ) , ( CANPORT_3 ) , ( CANPORT_4 ) , ( CANPORT_5 ) , ( CANPORT_MAX ) , ( CANPORT_NONE ) } ;
 
static uint32_t
  all_can_ports_size =
  (
  ( uint32_t ) ( sizeof ( all_can_ports ) /
  sizeof ( ( all_can_ports ) [ 0 ] ) ) ) ;
 
static uint32_t
  CanPort_t_iterate_callCount =
  ( 0 ) ;
 
static _Bool
  CanPort_t_iterate_return =
  ( 0 )
#pragma boolean
  ;
#line 31
#pragma boolean restore
 
static uint32_t
  getDeviceIndexFromId_callCount =
  ( 0 ) ;
 
static DeviceIndex_t
  getDeviceIndexFromId_return =
  ( DEVICE_IDX_MAX ) ;
 
static uint32_t
  mcAddCanBus_callCount =
  ( 0 ) ;
 
static ApiError_e
  mcAddCanBus_return =
  ( ERR_NONE ) ;
 
static uint32_t
  getCanBus_callCount =
  ( 0 ) ;
 
static CanBus_t
  getCanBus_return =
  ( CANBUS_MAX ) ;
 
static uint32_t
  getCanBaudrate_callCount =
  ( 0 ) ;
 
static CanBaudrate_e
  getCanBaudrate_observed =
  ( CB_BAUD_RATE_125K ) ;
 
static uint32_t
  cbSetBaudRate_callCount =
  ( 0 ) ;
 
static cbBaudRate_t
  cbSetBaudRate_config =
  ( CB_BAUD_RATE_500K ) ;
 
static ApiError_e
  cbSetBaudRate_return =
  ( ERR_NONE ) ;
 
static uint32_t
  cbSetBusEnabled_callCount =
  ( 0 ) ;
 
static ApiError_e
  cbSetBusEnabled_return =
  ( ERR_NONE ) ;
 
static uint32_t
  setAppError_callCount =
  ( 0 ) ;
 
static uint32_t
  initCommonInputSignal_callCount =
  ( 0 ) ;
 
static void
  CppTest_StubCallback_CanPort_t_begin (
  CppTest_StubCallInfo * stubCallInfo ,
  CanPort_t * __return ) ;
 
static void
  CppTest_StubCallback_CanPort_t_iterate (
  CppTest_StubCallInfo * stubCallInfo ,
  _Bool * __return ,
  CanPort_t * value ) ;
 
static void
  CppTest_StubCallback_getDeviceIndexFromId (
  CppTest_StubCallInfo * stubCallInfo ,
  DeviceIndex_t * __return ,
  DeviceId_t device ) ;
 
static void
  CppTest_StubCallback_mcAddCanBus (
  CppTest_StubCallInfo * stubCallInfo ,
  ApiError_e * __return ,
  uint8_t bus ) ;
 
static void
  CppTest_StubCallback_getCanBus (
  CppTest_StubCallInfo * stubCallInfo ,
  CanBus_t * __return ,
  CanPort_t port ,
  DeviceIndex_t index ) ;
 
static void
  CppTest_StubCallback_getCanBaudrate (
  CppTest_StubCallInfo * stubCallInfo ,
  CanBaudrate_e * __return ,
  CanBus_t bus ) ;
 
static void
  CppTest_StubCallback_cbSetBaudRate (
  CppTest_StubCallInfo * stubCallInfo ,
  ApiError_e * __return ,
  int32_t bus ,
  cbBaudRate_t baudRate ) ;
 
static void
  CppTest_StubCallback_cbSetBusEnabled (
  CppTest_StubCallInfo * stubCallInfo ,
  ApiError_e * __return ,
  int32_t bus ,
  _Bool setting ) ;
 
static void
  CppTest_StubCallback_setAppError (
  CppTest_StubCallInfo * stubCallInfo ) ;
 
static void
  CppTest_StubCallback_initCommonInputSignal (
  CppTest_StubCallInfo * stubCallInfo ,
  DeviceId_t device ) ;
 
int
  TestSuite_channel_init_vcu_c_a8ea18d5_callTest (
  const char * name )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 20))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 62 )
    cpptestIgnoreCurrStackElement () ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 63 )
    {
 int                                                                                                  ZZ1108140 = (
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 21))) * /* 26 + 23 */
  1 ) ; /* 26 */
      int
        __T2694312758136 =
                             TestSuite_channel_init_vcu_c_a8ea18d5_callTestStatic (
                             name ) ;
      CPPTEST_STACK_TRACE_EXIT_ROUTINE ( )
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 22))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     311 ) ; /* 30 */  
      return
      __T2694312758136 ;
    }
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteSetUp ( void ) ;
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteSetUp ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 23))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 24))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     313 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteTearDown ( void ) ;
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_testSuiteTearDown ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 25))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 26))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     315 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_setUp ( void ) ;
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_setUp ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 27))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 64 )
    CanPort_t_begin_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 65 )
    CanPort_t_iterate_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 66 )
    getCanBus_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 67 )
    getDeviceIndexFromId_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 68 )
    mcAddCanBus_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 69 )
    getCanBaudrate_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 70 )
    cbSetBaudRate_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 71 )
    cbSetBusEnabled_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 72 )
    setAppError_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 73 )
    initCommonInputSignal_callCount = 0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 74 )
    cpptestRegisterStubCallback ( "CanPort_t_begin" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_CanPort_t_begin ) , _cpptest_strdata [ 2 ] , 104 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 75 )
    cpptestRegisterStubCallback ( "CanPort_t_iterate" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_CanPort_t_iterate ) , _cpptest_strdata [ 2 ] , 105 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 76 )
    cpptestRegisterStubCallback ( "getDeviceIndexFromId" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_getDeviceIndexFromId ) , _cpptest_strdata [ 2 ] , 106 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 77 )
    cpptestRegisterStubCallback ( "mcAddCanBus" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_mcAddCanBus ) , _cpptest_strdata [ 2 ] , 107 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 78 )
    cpptestRegisterStubCallback ( "getCanBus" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_getCanBus ) , _cpptest_strdata [ 2 ] , 109 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 79 )
    cpptestRegisterStubCallback ( "getCanBaudrate" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_getCanBaudrate ) , _cpptest_strdata [ 2 ] , 110 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 80 )
    cpptestRegisterStubCallback ( "cbSetBaudRate" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_cbSetBaudRate ) , _cpptest_strdata [ 2 ] , 111 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 81 )
    cpptestRegisterStubCallback ( "cbSetBusEnabled" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_cbSetBusEnabled ) , _cpptest_strdata [ 2 ] , 112 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 82 )
    cpptestRegisterStubCallback ( "setAppError" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_setAppError ) , _cpptest_strdata [ 2 ] , 113 ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 28))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     317 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_tearDown ( void ) ;
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_tearDown ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 29))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 30))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     319 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_DEVICE_INVALID()
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element9 |= ((unsigned int)1 << 31))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 83 )
    CanPort_t_iterate_return = 0 ;
#line 128
#pragma boolean
#line 128
#pragma boolean restore
    CPPTEST_STACK_TRACE_STMT_INFO ( 84 )
    getDeviceIndexFromId_return = DEVICE_IDX_MAX ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 85 )
    getCanBus_return = CANBUS_MAX ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 86 )
    mcAddCanBus_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_6 , 87 )
    DeviceId_t
      _deviceID =
      ( DEVICE_INVALID ) ;
    {
      {
        CPPTEST_STACK_TRACE_STMT_INFO ( 88 )
        for
          (
          uint32_t i = ( 0 )
          ;
  ( /* 28 */
          i < all_can_ports_size
  )  /* 7 */
          ;
  ( /* 7 */
          i ++
  , ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  0))) /* 27b */
  , ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  1)))) /* 27e */
          )
          {
 { { /* 32 */
  int QZZZ = ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  2))); /* 32 */ }
            CPPTEST_STACK_TRACE_STMT_INFO ( 89 )
            CanPort_t_begin_return = ( all_can_ports ) [ i ] ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 90 )
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  3))); /* 23 */
 
            initDeviceChAndCb (
            _deviceID ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 91 )
            cpptestIntegerEqualAssertion (
            (
            ( 0 ) == ( cbSetBaudRate_callCount ) ) , ( 0 ) , ( cbSetBaudRate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 7 ] , _cpptest_strdata [ 8 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 140 ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 92 ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 93 )
            cpptestIntegerEqualAssertion (
            (
            ( 0 ) == ( cbSetBusEnabled_callCount ) ) , ( 0 ) , ( cbSetBusEnabled_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 7 ] , _cpptest_strdata [ 9 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 141 ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 94 ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 95 )
            cpptestIntegerEqualAssertion (
            (
            ( 0 ) == ( getCanBaudrate_callCount ) ) , ( 0 ) , ( getCanBaudrate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 7 ] , _cpptest_strdata [ 10 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 142 ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 96 ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 97 )
            cpptestIntegerEqualAssertion (
            (
            ( 0 ) == ( setAppError_callCount ) ) , ( 0 ) , ( setAppError_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 7 ] , _cpptest_strdata [ 11 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 143 ) ;
            CPPTEST_STACK_TRACE_STMT_INFO ( 98 ) ;
            CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 99 )
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  4))); /* 6 */
  } 
          }
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  5))); /* 5 */
      }
      CPPTEST_STACK_TRACE_STMT_INFO ( 100 )
      cpptestIntegerEqualAssertion (
      (
      ( all_can_ports_size ) == ( CanPort_t_begin_callCount ) ) , ( all_can_ports_size ) , ( CanPort_t_begin_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 12 ] , _cpptest_strdata [ 13 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 146 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 101 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 102 )
      cpptestIntegerEqualAssertion (
      (
      ( all_can_ports_size ) == ( CanPort_t_iterate_callCount ) ) , ( all_can_ports_size ) , ( CanPort_t_iterate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 12 ] , _cpptest_strdata [ 14 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 147
      ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 103 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 104 )
      cpptestIntegerEqualAssertion (
      (
      ( all_can_ports_size ) == ( getDeviceIndexFromId_callCount ) ) , ( all_can_ports_size ) , ( getDeviceIndexFromId_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 12 ] , _cpptest_strdata [ 15 ] , stubCallInfo , _cpptest_strdata [ 2 ]
      , 148 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 105 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 106 )
      cpptestIntegerEqualAssertion (
      (
      ( all_can_ports_size ) == ( getCanBus_callCount ) ) , ( all_can_ports_size ) , ( getCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 12 ] , _cpptest_strdata [ 16 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 149 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 107 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 108 )
      cpptestIntegerEqualAssertion (
      (
      ( all_can_ports_size ) == ( mcAddCanBus_callCount ) ) , ( all_can_ports_size ) , ( mcAddCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 12 ] , _cpptest_strdata [ 17 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 150 ) ;
      CPPTEST_STACK_TRACE_STMT_INFO ( 109 ) ;
      CPPTEST_STACK_TRACE_BLOCK_END_INFO ( 110 )
    }
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  6))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     327 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_ERR_NONE ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  7))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 111 )
    cpptestRegisterStubCallback ( "initCommonInputSignal" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_initCommonInputSignal ) , _cpptest_strdata [ 2 ] , 160 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 112 )
    CanPort_t_begin_return = CANPORT_0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 113 )
    CanPort_t_iterate_return = 0 ;
#line 163
#pragma boolean
#line 163
#pragma boolean restore
    CPPTEST_STACK_TRACE_STMT_INFO ( 114 )
    getCanBus_return = CANBUS_M1939_1 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 115 )
    mcAddCanBus_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 116 )
    cbSetBaudRate_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 117 )
    cbSetBusEnabled_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 118 )
    cbSetBaudRate_config = CB_BAUD_RATE_500K ;
    CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_7 , 119 )
    DeviceId_t
      _deviceID =
      ( VCU1 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 120 )
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  8))); /* 23 */
 
    initDeviceChAndCb (
    _deviceID ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 121 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( CanPort_t_begin_callCount ) ) , ( 1 ) , ( CanPort_t_begin_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 13 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 173 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 122 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 123 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( CanPort_t_iterate_callCount ) ) , ( 1 ) , ( CanPort_t_iterate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 14 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 174 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 124 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 125 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getDeviceIndexFromId_callCount ) ) , ( 1 ) , ( getDeviceIndexFromId_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 15 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 175 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 126 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 127 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getCanBus_callCount ) ) , ( 1 ) , ( getCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 16 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 176 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 128 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 129 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( mcAddCanBus_callCount ) ) , ( 1 ) , ( mcAddCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 17 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 177 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 130 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 131 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( cbSetBaudRate_callCount ) ) , ( 1 ) , ( cbSetBaudRate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 8 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 179 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 132 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 133 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( cbSetBusEnabled_callCount ) ) , ( 1 ) , ( cbSetBusEnabled_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 9 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 180 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 134 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 135 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getCanBaudrate_callCount ) ) , ( 1 ) , ( getCanBaudrate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 10 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 181 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 136 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 137 )
    cpptestAssertion (
    ( getCanBaudrate_observed == cbSetBaudRate_config ) , 0 , _cpptest_strdata [ 19 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 183 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 138 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 139 )
    cpptestIntegerEqualAssertion (
    (
    ( 0 ) == ( setAppError_callCount ) ) , ( 0 ) , ( setAppError_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 7 ] , _cpptest_strdata [ 11 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 185 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 140 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 141 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( initCommonInputSignal_callCount ) ) , ( 1 ) , ( initCommonInputSignal_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 20 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 186 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 142 ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 <<  9))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     330 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_baudRateError ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 10))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 143 )
    cpptestRegisterStubCallback ( "initCommonInputSignal" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_initCommonInputSignal ) , _cpptest_strdata [ 2 ] , 192 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 144 )
    CanPort_t_begin_return = CANPORT_0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 145 )
    CanPort_t_iterate_return = 0 ;
#line 195
#pragma boolean
#line 195
#pragma boolean restore
    CPPTEST_STACK_TRACE_STMT_INFO ( 146 )
    getCanBus_return = CANBUS_M1939_1 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 147 )
    mcAddCanBus_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 148 )
    cbSetBaudRate_return = ( ERR_FAILED ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 149 )
    cbSetBusEnabled_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 150 )
    cbSetBaudRate_config = 10 ;
    CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_8 , 151 )
    DeviceId_t
      _deviceID =
      ( VCU1 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 152 )
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 11))); /* 23 */
 
    initDeviceChAndCb (
    _deviceID ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 153 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( CanPort_t_begin_callCount ) ) , ( 1 ) , ( CanPort_t_begin_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 13 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 205 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 154 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 155 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( CanPort_t_iterate_callCount ) ) , ( 1 ) , ( CanPort_t_iterate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 14 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 206 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 156 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 157 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getDeviceIndexFromId_callCount ) ) , ( 1 ) , ( getDeviceIndexFromId_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 15 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 207 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 158 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 159 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getCanBus_callCount ) ) , ( 1 ) , ( getCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 16 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 208 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 160 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 161 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( mcAddCanBus_callCount ) ) , ( 1 ) , ( mcAddCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 17 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 209 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 162 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 163 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( cbSetBaudRate_callCount ) ) , ( 1 ) , ( cbSetBaudRate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 8 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 211 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 164 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 165 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( cbSetBusEnabled_callCount ) ) , ( 1 ) , ( cbSetBusEnabled_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 9 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 212 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 166 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 167 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getCanBaudrate_callCount ) ) , ( 1 ) , ( getCanBaudrate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 10 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 213 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 168 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 169 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( setAppError_callCount ) ) , ( 1 ) , ( setAppError_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 11 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 214 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 170 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 171 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( initCommonInputSignal_callCount ) ) , ( 1 ) , ( initCommonInputSignal_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 20 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 215 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 172 ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 12))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     333 ) ; /* 30 */  
  }
 
void
  TestSuite_channel_init_vcu_c_a8ea18d5_test_initDeviceChAndCb_busEnabledError ( void )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 13))); /* 37 */
    CPPTEST_STACK_TRACE_FUNC_START_INFO ( )
    CPPTEST_STACK_TRACE_STMT_INFO ( 173 )
    cpptestRegisterStubCallback ( "initCommonInputSignal" , ( CppTest_Stub_Callback ) ( & CppTest_StubCallback_initCommonInputSignal ) , _cpptest_strdata [ 2 ] , 220 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 174 )
    CanPort_t_begin_return = CANPORT_0 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 175 )
    CanPort_t_iterate_return = 0 ;
#line 223
#pragma boolean
#line 223
#pragma boolean restore
    CPPTEST_STACK_TRACE_STMT_INFO ( 176 )
    getCanBus_return = CANBUS_M1939_1 ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 177 )
    mcAddCanBus_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 178 )
    cbSetBaudRate_return = ERR_NONE ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 179 )
    cbSetBusEnabled_return = ( ERR_FAILED ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 180 )
    cbSetBaudRate_config = CB_BAUD_RATE_500K ;
    CPPTEST_STACK_TRACE_VARIABLE_INFO ( anonymous__CPTR_9 , 181 )
    DeviceId_t
      _deviceID =
      ( VCU1 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 182 )
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 14))); /* 23 */
 
    initDeviceChAndCb (
    _deviceID ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 183 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( CanPort_t_begin_callCount ) ) , ( 1 ) , ( CanPort_t_begin_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 13 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 233 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 184 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 185 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( CanPort_t_iterate_callCount ) ) , ( 1 ) , ( CanPort_t_iterate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 14 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 234 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 186 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 187 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getDeviceIndexFromId_callCount ) ) , ( 1 ) , ( getDeviceIndexFromId_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 15 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 235 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 188 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 189 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getCanBus_callCount ) ) , ( 1 ) , ( getCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 16 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 236 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 190 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 191 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( mcAddCanBus_callCount ) ) , ( 1 ) , ( mcAddCanBus_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 17 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 237 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 192 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 193 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( cbSetBaudRate_callCount ) ) , ( 1 ) , ( cbSetBaudRate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 8 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 239 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 194 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 195 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( cbSetBusEnabled_callCount ) ) , ( 1 ) , ( cbSetBusEnabled_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 9 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 240 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 196 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 197 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( getCanBaudrate_callCount ) ) , ( 1 ) , ( getCanBaudrate_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 10 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 241 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 198 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 199 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( setAppError_callCount ) ) , ( 1 ) , ( setAppError_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 11 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 242 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 200 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 201 )
    cpptestIntegerEqualAssertion (
    (
    ( 1 ) == ( initCommonInputSignal_callCount ) ) , ( 1 ) , ( initCommonInputSignal_callCount ) , 0 , 0 , 0 , 0 , _cpptest_strdata [ 18 ] , _cpptest_strdata [ 20 ] , stubCallInfo , _cpptest_strdata [ 2 ] , 243 ) ;
    CPPTEST_STACK_TRACE_STMT_INFO ( 202 ) ;
    CPPTEST_STACK_TRACE_EXIT_ROUTINE ()
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 15))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     336 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_CanPort_t_begin (
  CppTest_StubCallInfo * stubCallInfo ,
  CanPort_t * __return )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 16))); /* 37 */
    ( void ) stubCallInfo ;
    CanPort_t_begin_callCount ++ ;
    * __return = CanPort_t_begin_return ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 17))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     338 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_CanPort_t_iterate (
  CppTest_StubCallInfo * stubCallInfo ,
  _Bool * __return ,
  CanPort_t * value )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 18))); /* 37 */
    ( void ) stubCallInfo ;
    ( void ) value ;
    CanPort_t_iterate_callCount ++ ;
    * __return = CanPort_t_iterate_return ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 19))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     340 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_getDeviceIndexFromId (
  CppTest_StubCallInfo * stubCallInfo ,
  DeviceIndex_t * __return ,
  DeviceId_t device )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 20))); /* 37 */
    ( void ) stubCallInfo ;
    ( void ) device ;
    getDeviceIndexFromId_callCount ++ ;
    * __return = getDeviceIndexFromId_return ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 21))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     342 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_mcAddCanBus (
  CppTest_StubCallInfo * stubCallInfo ,
  ApiError_e * __return ,
  uint8_t bus )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 22))); /* 37 */
    ( void ) stubCallInfo ;
    ( void ) bus ;
    mcAddCanBus_callCount ++ ;
    * __return = mcAddCanBus_return ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 23))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     344 ) ; /* 30 */  
  }
#line 293
 
static void
  CppTest_StubCallback_setAppError (
  CppTest_StubCallInfo * stubCallInfo )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 24))); /* 37 */
    ( void ) stubCallInfo ;
    setAppError_callCount ++ ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 25))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     346 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_getCanBus (
  CppTest_StubCallInfo * stubCallInfo ,
  CanBus_t * __return ,
  CanPort_t port ,
  DeviceIndex_t index )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 26))); /* 37 */
    ( void ) stubCallInfo ;
    ( void ) port ;
    ( void ) index ;
    getCanBus_callCount ++ ;
    * __return = getCanBus_return ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 27))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     348 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_getCanBaudrate (
  CppTest_StubCallInfo * stubCallInfo ,
  CanBaudrate_e * __return ,
  CanBus_t bus )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 28))); /* 37 */
    ( void ) stubCallInfo ;
    getCanBaudrate_callCount ++ ;
    getCanBaudrate_observed = ( CanBaudrate_e ) cbSetBaudRate_config ;
    * __return = getCanBaudrate_observed ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 29))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     350 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_cbSetBaudRate (
  CppTest_StubCallInfo * stubCallInfo ,
  ApiError_e * __return ,
  int32_t bus ,
  cbBaudRate_t baudRate )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 30))); /* 37 */
    ( void ) stubCallInfo ;
    ( void ) bus ;
    cbSetBaudRate_callCount ++ ;
    cbSetBaudRate_config = baudRate ;
    * __return = cbSetBaudRate_return ;
  ((unsigned int)(bitmapstruct.element10 |= ((unsigned int)1 << 31))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     352 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_cbSetBusEnabled (
  CppTest_StubCallInfo * stubCallInfo ,
  ApiError_e * __return ,
  int32_t bus ,
  _Bool setting )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element11 |= ((unsigned int)1 <<  0))); /* 37 */
    ( void ) stubCallInfo ;
    ( void ) bus ;
    ( void ) setting ;
    cbSetBusEnabled_callCount ++ ;
    * __return = cbSetBusEnabled_return ;
  ((unsigned int)(bitmapstruct.element11 |= ((unsigned int)1 <<  1))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     354 ) ; /* 30 */  
  }
 
static void
  CppTest_StubCallback_initCommonInputSignal (
  CppTest_StubCallInfo * stubCallInfo ,
  DeviceId_t device )
  {
 int izzqqzz=((unsigned int)(bitmapstruct.element11 |= ((unsigned int)1 <<  2))); /* 37 */
    ( void ) stubCallInfo ;
    ( void ) device ;
    initCommonInputSignal_callCount ++ ;
  ((unsigned int)(bitmapstruct.element11 |= ((unsigned int)1 <<  3))); /* 30 */
    harness_channel_init_vcu_1zqendz                                                                     (     356 ) ; /* 30 */  
  }
#line 1 "__TEST_HARNESS__"
;
#define qqqbranches    356
#define QQQMAXMCDCSIZE        116
#define QQQMAXMCDCNEST     30
#define QQQBMAPMCDCFWDTH  8
#define QQQBMAPMCDCFORMAT  "%8d"
  static int aqqqmcdcstore[QQQMAXMCDCSIZE] =                     
    { 0,
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      4,   4,   0,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      2,   4,   0,   0, 
      2,   4,   0,   0, 
      0 };
  static int aqqqmcdcstore_copy[QQQMAXMCDCSIZE] =                
    { 0,
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      4,   4,   0,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      3,   4,   0,   0,   0, 
      2,   4,   0,   0, 
      2,   4,   0,   0, 
      0 };
/********************** LDRA_PORT INSTRUMENTATION **********************/                                                                                                                                                                                           
                                                                                                                                                                                                                                                                    
/******************* END OF LDRA_PORT INSTRUMENTATION ******************/                                                                                                                                                                                           
#define ldra_sscanf                                                                                                                                                                                                                                                 
  /* put in undefs to protect our parameter names from macros */                                                                                                                                                                                                    
#undef f                                                                                                                                                                                                                                                            
#undef i                                                                                                                                                                                                                                                            
#undef j                                                                                                                                                                                                                                                            
#undef k                                                                                                                                                                                                                                                            
#undef s                                                                                                                                                                                                                                                            
#undef l                                                                                                                                                                                                                                                            
#undef ii                                                                                                                                                                                                                                                           
#undef some                                                                                                                                                                                                                                                         
#undef none                                                                                                                                                                                                                                                         
#undef from                                                                                                                                                                                                                                                         
#undef a                                                                                                                                                                                                                                                            
#undef b                                                                                                                                                                                                                                                            
#undef iz                                                                                                                                                                                                                                                           
#undef jz                                                                                                                                                                                                                                                           
#undef qqnull_params                                                                                                                                                                                                                                                
#define qqnull_params void                                                                                                                                                                                                                                          
  /* Conventional Instrumentation */                                                                                                                                                                                                                                
#define qqzzidfield 1                                                                                                                                                                                                                                               
  /* single file or fileid */                                                                                                                                                                                                                                       
  /* these have an extra field for the fileid */                                                                                                                                                                                                                    
  static char qqqqone[] = "%6d\n";           /* single point */                                                                                                                                                                                                     
  static int qqqmcdcnest = 0;                                                                                                                                                                                                                                       
  /* Bitmap MC/DC variables */                                                                                                                                                                                                                                      
  static int qqqmcdcval[QQQMAXMCDCNEST + 1];                                                                                                                                                                                                                        
  static int qqqmcdcoffset[QQQMAXMCDCNEST + 1];                                                                                                                                                                                                                     
  /* uncompressed data structures */                                                                                                                                                                                                                                
  /* uncompressed  bitmap */                                                                                                                                                                                                                                        
#define QQQFIXEDSIZE                                                                                                                                                                                                                                                
  static int qqqlast = 0;                                                                                                                                                                                                                                           
  static int qqqlastmcdc = 0;                                                                                                                                                                                                                                       
  static int qqqstoreused = -1;                                                                                                                                                                                                                                     
  static int paqqqmcdcstr;                                                                                                                                                                                                                                          
#define qqqbranches1   (qqqbranches+1)                                                                                                                                                                                                                              
  extern int qqupload_registered;                                                                                                                                                                                                                                   
                                                                                                                                                                                                                                                                    
  /* ----------- zscanf ---------------------------------------------------* 201 *                                                                                                                                                                                  
   *        Returns an integer extracted from a string                                                                                                                                                                                                              
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static int harness_channel_init_vcu_1zscanf(char* qqscan_str)                                                                                                                                                                                                     
  {                                                                                                                                                                                                                                                                 
    int qqvalue;                                                                                                                                                                                                                                                    
    int qqisign;                                                                                                                                                                                                                                                    
    char* qqcptr;                                                                                                                                                                                                                                                   
    qqvalue = 0;                                                                                                                                                                                                                                                    
    qqisign = 1;                                                                                                                                                                                                                                                    
    qqcptr = qqscan_str;                                                                                                                                                                                                                                            
    /* Skip spaces */                                                                                                                                                                                                                                               
    while (qqcptr[0] == ' ')                                                                                                                                                                                                                                        
    {                                                                                                                                                                                                                                                               
      qqcptr++;                                                                                                                                                                                                                                                     
    }                                                                                                                                                                                                                                                               
    /* Check for a leading --- */                                                                                                                                                                                                                                   
    if (qqcptr[0] == '-')                                                                                                                                                                                                                                           
    {                                                                                                                                                                                                                                                               
      qqisign = -1;                                                                                                                                                                                                                                                 
      qqcptr++;                                                                                                                                                                                                                                                     
    }                                                                                                                                                                                                                                                               
    /* Extract digits */                                                                                                                                                                                                                                            
    while ((qqcptr[0] >= '0') && (qqcptr[0] <= '9'))                                                                                                                                                                                                                
    {                                                                                                                                                                                                                                                               
      qqvalue = 10 * qqvalue;                                                                                                                                                                                                                                       
      qqvalue = qqvalue + (qqcptr[0] - '0');                                                                                                                                                                                                                        
      qqcptr++;                                                                                                                                                                                                                                                     
    }                                                                                                                                                                                                                                                               
    qqvalue = qqisign * qqvalue;                                                                                                                                                                                                                                    
    return qqvalue;                                                                                                                                                                                                                                                 
  } /* end of zscanf */                                                                                                                                                                                                                                             
                                                                                                                                                                                                                                                                    
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 214 *                                                                                                                                                                                  
   *            qqoutput                                                                                                                                                                                                                                            
   *    This is the principle output routine.                                                                                                                                                                                                                       
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqoutput(FILEPOINT char const * s, int i)                                                                                                                                                                                                             
  {                                                                                                                                                                                                                                                                 
    ldra_sprintf2 (&ldra_buffer[0], s, i, zzfileid);                                                                                                                                                                                                                
    ldra_port_write (&ldra_buffer[0]);                                                                                                                                                                                                                              
  } /* end of qqoutput */                                                                                                                                                                                                                                           
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 215 *                                                                                                                                                                                  
   *            qqoutput0                                                                                                                                                                                                                                           
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqoutput0(FILEPOINT char const * s)                                                                                                                                                                                                                   
  {                                                                                                                                                                                                                                                                 
    ldra_port_write(s);                                                                                                                                                                                                                                             
  } /* end of qqoutput0 */                                                                                                                                                                                                                                          
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 216 *                                                                                                                                                                                  
   *            qqoutput2                                                                                                                                                                                                                                           
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqoutput2(FILEPOINT char const * s, int i, int j)                                                                                                                                                                                                     
  {                                                                                                                                                                                                                                                                 
    ldra_sprintf2 (&ldra_buffer[0], s, i, j);                                                                                                                                                                                                                       
    ldra_port_write (&ldra_buffer[0]);                                                                                                                                                                                                                              
  } /* end of qqoutput2 */                                                                                                                                                                                                                                          
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 217 *                                                                                                                                                                                  
   *            qqoutput3                                                                                                                                                                                                                                           
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqoutput3(FILEPOINT char const * s, int i, int j, int k)                                                                                                                                                                                              
  {                                                                                                                                                                                                                                                                 
    ldra_sprintf3 (&ldra_buffer[0], s, i, j, k);                                                                                                                                                                                                                    
    ldra_port_write (&ldra_buffer[0]);                                                                                                                                                                                                                              
  } /* end of qqoutput3 */                                                                                                                                                                                                                                          
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 218 *                                                                                                                                                                                  
   *            qqoutput4                                                                                                                                                                                                                                           
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqoutput4(FILEPOINT char const * s, int i, int j, int k, int l)                                                                                                                                                                                       
  {                                                                                                                                                                                                                                                                 
    ldra_sprintf4 (&ldra_buffer[0], s, i, j, k, l);                                                                                                                                                                                                                 
    ldra_port_write (&ldra_buffer[0]);                                                                                                                                                                                                                              
  } /* end of qqoutput4 */                                                                                                                                                                                                                                          
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 222 *                                                                                                                                                                                  
   *            qqqqinitialise                                                                                                                                                                                                                                      
   * This procedure initialises the structures for                                                                                                                                                                                                                  
   * compressed execution histories.                                                                                                                                                                                                                                
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqqqinitialise(int ii)                                                                                                                                                                                                                                
  {                                                                                                                                                                                                                                                                 
    qqqstoreused = -1;                                                                                                                                                                                                                                              
    /* bitmap separate */                                                                                                                                                                                                                                           
    qqqlast = 1; /* stops qqfun() calling initialise again */                                                                                                                                                                                                       
    /* struct singlefile notmainfl */                                                                                                                                                                                                                               
  } /* end of qqqqinitialise */                                                                                                                                                                                                                                     
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 225 *                                                                                                                                                                                  
   *            qqqbitmapreset                                                                                                                                                                                                                                      
   * This procedure resets the structures for compressed execution histories.                                                                                                                                                                                       
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqqbitmapreset()                                                                                                                                                                                                                                      
  {                                                                                                                                                                                                                                                                 
    int iz = 0;                                                                                                                                                                                                                                                     
    struct bitmapstruct_t localbitmap = {0};                                                                                                                                                                                                                        
    bitmapstruct = localbitmap;                                                                                                                                                                                                                                     
    for (iz=3; iz<QQQMAXMCDCSIZE; iz++)                                                                                                                                                                                                                             
    {                                                                                                                                                                                                                                                               
      aqqqmcdcstore[iz] = 0;                                                                                                                                                                                                                                        
    }                                                                                                                                                                                                                                                               
  } /* end of qqqbitmapreset */                                                                                                                                                                                                                                     
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 247 *                                                                                                                                                                                  
   *            qqqzzuploadmcdc                                                                                                                                                                                                                                     
   * This routine uploads the MC/DC sequences from compressed execution                                                                                                                                                                                             
   * or bitmap histories which use separate storage.                                                                                                                                                                                                                
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static void qqqzzuploadmcdc(int pfileid)                                                                                                                                                                                                                          
  {                                                                                                                                                                                                                                                                 
    int iz, jz, kz;                                                                                                                                                                                                                                                 
    /* Output the header for bitmap MC/DC */                                                                                                                                                                                                                        
    qqoutput4("%8d%8d%8d%8d\n", (-2), (pfileid), (-2), (-2));                                                                                                                                                                                                       
    /* Output the error indicator and file id */                                                                                                                                                                                                                    
    iz = 0;                                                                                                                                                                                                                                                         
    qqoutput3("%8d%8d%8d\n", aqqqmcdcstore[iz], pfileid, QQQBMAPMCDCFWDTH);                                                                                                                                                                                         
    /* Loop over all cases to be output */                                                                                                                                                                                                                          
    iz++;                                                                                                                                                                                                                                                           
    while (iz < QQQMAXMCDCSIZE - 1)                                                                                                                                                                                                                                 
    {                                                                                                                                                                                                                                                               
      /* Output the number of cases */                                                                                                                                                                                                                              
      jz = aqqqmcdcstore[iz];                                                                                                                                                                                                                                       
      qqoutput(QQQBMAPMCDCFORMAT, jz);                                                                                                                                                                                                                              
      qqoutput("%8d", pfileid);                                                                                                                                                                                                                                     
      qqoutput0("\n");                                                                                                                                                                                                                                              
      iz = iz + 2;                                                                                                                                                                                                                                                  
      kz = 0;                                                                                                                                                                                                                                                       
      while (jz > 0)                                                                                                                                                                                                                                                
      {                                                                                                                                                                                                                                                             
        qqoutput(QQQBMAPMCDCFORMAT, aqqqmcdcstore[iz]);                                                                                                                                                                                                             
        if (kz == 0)                                                                                                                                                                                                                                                
        {                                                                                                                                                                                                                                                           
          qqoutput("%8d", pfileid);                                                                                                                                                                                                                                 
        }                                                                                                                                                                                                                                                           
        iz++;                                                                                                                                                                                                                                                       
        jz--;                                                                                                                                                                                                                                                       
        kz++;                                                                                                                                                                                                                                                       
        /* Check for end of record */                                                                                                                                                                                                                               
        if (kz == 10)                                                                                                                                                                                                                                               
        {                                                                                                                                                                                                                                                           
          qqoutput0("\n");                                                                                                                                                                                                                                          
          kz = 0;                                                                                                                                                                                                                                                   
        }                                                                                                                                                                                                                                                           
      }                                                                                                                                                                                                                                                             
      /* Check for an incomplete record */                                                                                                                                                                                                                          
      if (kz > 0)                                                                                                                                                                                                                                                   
      {                                                                                                                                                                                                                                                             
        qqoutput0("\n");                                                                                                                                                                                                                                            
      }                                                                                                                                                                                                                                                             
    }                                                                                                                                                                                                                                                               
    /* Output a trailer */                                                                                                                                                                                                                                          
    for (iz = 0; iz < 3; iz++)                                                                                                                                                                                                                                      
    {                                                                                                                                                                                                                                                               
      if (iz == 1)                                                                                                                                                                                                                                                  
      {                                                                                                                                                                                                                                                             
        qqoutput("%8d", pfileid);                                                                                                                                                                                                                                   
      }                                                                                                                                                                                                                                                             
      qqoutput(QQQBMAPMCDCFORMAT, 0);                                                                                                                                                                                                                               
    }                                                                                                                                                                                                                                                               
    qqoutput0("\n");                                                                                                                                                                                                                                                
  } /* end of uploadmcdc */                                                                                                                                                                                                                                         
                                                                                                                                                                                                                                                                    
#undef QQQTEMP1                                                                                                                                                                                                                                                     
#define QQQTEMP1                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 312 *                                                                                                                                                                                  
   * This routine opens the execution history file. It is instrumented at the                                                                                                                                                                                       
   * start of the main program if one exists in the file. In general this is                                                                                                                                                                                        
   * superceded by harness_channel_init_vcu_1zqqzqz1 below.                                                                                                                                                                                                         
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static int harness_channel_init_vcu_1zqqzqz(qqnull_params)                                                                                                                                                                                                        
  {                                                                                                                                                                                                                                                                 
    if ( harness_channel_init_vcu_1zzopen != 1 )                                                                                                                                                                                                                    
    {                                                                                                                                                                                                                                                               
      harness_channel_init_vcu_1zzopen = 1;                                                                                                                                                                                                                         
    }                                                                                                                                                                                                                                                               
    return 1;                                                                                                                                                                                                                                                       
  } /* end of zqqzqz */                                                                                                                                                                                                                                             
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 317 *                                                                                                                                                                                  
   * This routine also opens the execution history file.  It is called                                                                                                                                                                                              
   * automatically if a probe fires and the execution history is not already                                                                                                                                                                                        
   * opened (harness_channel_init_vcu_1zzopen = 0 ).                                                                                                                                                                                                                
   * Because this always works (it was intended for files with no main program)                                                                                                                                                                                     
   * it is now the de facto common way to open the execution history.                                                                                                                                                                                               
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static int harness_channel_init_vcu_1zqqzqz1(qqnull_params)                                                                                                                                                                                                       
  {                                                                                                                                                                                                                                                                 
    if ( harness_channel_init_vcu_1zzopen != 1 )                                                                                                                                                                                                                    
    {                                                                                                                                                                                                                                                               
      ldra_port_open();  /* 7 */                                                                                                                                                                                                                                    
      qqqqinitialise(0);                                                                                                                                                                                                                                            
      harness_channel_init_vcu_1zzopen = 1;                                                                                                                                                                                                                         
    }                                                                                                                                                                                                                                                               
    return 1;                                                                                                                                                                                                                                                       
  } /* end of zqqzqz1 */                                                                                                                                                                                                                                            
                                                                                                                                                                                                                                                                    
  /* ----------- zqendz ---------------------------------------------------* 330 *                                                                                                                                                                                  
   * This routine is called on exiting a routine in a module.                                                                                                                                                                                                       
   * It closes the execution history.                                                                                                                                                                                                                               
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static int harness_channel_init_vcu_1zqendz(int qqqi)                                                                                                                                                                                                             
  {                                                                                                                                                                                                                                                                 
    /* For struct bitmap in one file, ensure upload and reset functions are registered */                                                                                                                                                                           
    if (!qqqstructzzopen)                                                                                                                                                                                                                                           
    {                                                                                                                                                                                                                                                               
      qqpopulate_array_fcn_ptrQQ (QQQfcn_ptr_num, qqqupload, qqqbitmapreset);                                                                                                                                                                                       
      qqqstructzzopen = 1;                                                                                                                                                                                                                                          
    }                                                                                                                                                                                                                                                               
                                                                                                                                                                                                                                                                    
    if ( harness_channel_init_vcu_1zzopen != 1 )                                                                                                                                                                                                                    
    {                                                                                                                                                                                                                                                               
      harness_channel_init_vcu_1zqqzqz1();                                                                                                                                                                                                                          
    }                                                                                                                                                                                                                                                               
    /* ----------------------------------------------------------------------* 331 *                                                                                                                                                                                
     * this is the one which puts an integer into                                                                                                                                                                                                                   
     * the execution history file and returns unity.                                                                                                                                                                                                                
     * The format of each field consists of six columns,                                                                                                                                                                                                            
     * the number is right justified in this field.                                                                                                                                                                                                                 
     * -----------------------------------------------------------------------------                                                                                                                                                                                
     */                                                                                                                                                                                                                                                             
    if ( harness_channel_init_vcu_1zzopen )                                                                                                                                                                                                                         
    {                                                                                                                                                                                                                                                               
      /* uncompressed */                                                                                                                                                                                                                                            
      /* uncompressed unbuffered */                                                                                                                                                                                                                                 
      /* uncompressed unbuffered bitmap  */                                                                                                                                                                                                                         
      if ( qqqi > 0 )                                                                                                                                                                                                                                               
      {                                                                                                                                                                                                                                                             
      } else {                                                                                                                                                                                                                                                      
      }                                                                                                                                                                                                                                                             
    }                                                                                                                                                                                                                                                               
    qqqlast = 0;                                                                                                                                                                                                                                                    
    return 1;                                                                                                                                                                                                                                                       
  } /* end of zqendz */                                                                                                                                                                                                                                             
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 335 *                                                                                                                                                                                  
   *            Output structure - qqbmsoutput                                                                                                                                                                                                                      
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static int qqqbranches_printed = 0;                                                                                                                                                                                                                               
  static void qqbmsoutput(FILEPOINT char const * s, unsigned int i)                                                                                                                                                                                                 
  {                                                                                                                                                                                                                                                                 
    int b, last = 0;                                                                                                                                                                                                                                                
    for (b=0; b<qqqqbmselwidth/8; b++)                                                                                                                                                                                                                              
    {                                                                                                                                                                                                                                                               
      ldra_sprintf1 (&ldra_buffer[0], s, (i >> last) & ~(~0 << 8));                                                                                                                                                                                                 
      ldra_port_write (&ldra_buffer[0]);                                                                                                                                                                                                                            
      ldra_sprintf1 (&ldra_buffer[0], "%8d\n", zzfileid);                                                                                                                                                                                                           
      ldra_port_write (&ldra_buffer[0]);                                                                                                                                                                                                                            
      last += 8;                                                                                                                                                                                                                                                    
      qqqbranches_printed += 8;                                                                                                                                                                                                                                     
      if (qqqbranches_printed >= qqqbranches)                                                                                                                                                                                                                       
      {                                                                                                                                                                                                                                                             
        /* do not print any more, can be left over when using more than 8 bits to store bitmap */                                                                                                                                                                   
        break;                                                                                                                                                                                                                                                      
      }                                                                                                                                                                                                                                                             
    }                                                                                                                                                                                                                                                               
  } /* end of qqbmsoutput */                                                                                                                                                                                                                                        
                                                                                                                                                                                                                                                                    
 /* ----------------------------------------------------------------------* 336 *                                                                                                                                                                                   
  *            qqqupload                                                                                                                                                                                                                                            
  * This routine loops through the stored bitmap and outputs it.                                                                                                                                                                                                    
  * It then uploads the stored mcdc.                                                                                                                                                                                                                                
  * -----------------------------------------------------------------------------                                                                                                                                                                                   
  */                                                                                                                                                                                                                                                                
  static void qqqupload(qqnull_params)                                                                                                                                                                                                                              
  {                                                                                                                                                                                                                                                                 
    int i;                                                                                                                                                                                                                                                          
    /* uncompressed  bitmap (!singlefile or mainfl) separate */                                                                                                                                                                                                     
    {                                                                                                                                                                                                                                                               
      harness_channel_init_vcu_1zqqzqz1();                                                                                                                                                                                                                          
#define ELEMENT(N) qqbmsoutput("%8d", bitmapstruct.element##N);                                                                                                                                                                                                     
#define LASTELEMENT                                                                                                                                                                                                                                                 
#include "harness_channel_init_vcu_1zbelem.def"                                                                                                                                                                                                                     
      qqqbranches_printed = 0;                                                                                                                                                                                                                                      
#undef LASTELEMENT                                                                                                                                                                                                                                                  
#undef ELEMENT                                                                                                                                                                                                                                                      
    }                                                                                                                                                                                                                                                               
    qqqzzuploadmcdc(zzfileid);                                                                                                                                                                                                                                      
    /* bitmap separate */                                                                                                                                                                                                                                           
    qqqlast = 1; /* stops qqfun() calling initialise again */                                                                                                                                                                                                       
    qqqstoreused = -1;                                                                                                                                                                                                                                              
  } /* end of qqqupload */                                                                                                                                                                                                                                          
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 344 *                                                                                                                                                                                  
   * This routine should be called before the program terminates.                                                                                                                                                                                                   
   * It closes the execution history                                                                                                                                                                                                                                
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static int harness_channel_init_vcu_1zqzqzq(int qqqi)                                                                                                                                                                                                             
  {                                                                                                                                                                                                                                                                 
    if ( harness_channel_init_vcu_1zzopen != 1 )                                                                                                                                                                                                                    
    {                                                                                                                                                                                                                                                               
      harness_channel_init_vcu_1zqqzqz1();                                                                                                                                                                                                                          
    }                                                                                                                                                                                                                                                               
    /* not compressed */                                                                                                                                                                                                                                            
    /* do nothing for bitmap*/                                                                                                                                                                                                                                      
    /* upload the history */                                                                                                                                                                                                                                        
    /* bitmap */                                                                                                                                                                                                                                                    
    /* uncompressed  bitmap */                                                                                                                                                                                                                                      
    harness_channel_init_vcu_1zqendz(qqqi);                                                                                                                                                                                                                         
    /* qqqupload closes the execution history file */                                                                                                                                                                                                               
    return 1;                                                                                                                                                                                                                                                       
  } /* end of zqzqzq */                                                                                                                                                                                                                                             
                                                                                                                                                                                                                                                                    
  /* ----------------------------------------------------------------------* 357 *                                                                                                                                                                                  
   *            harness_channel_init_vcu_1zzdo17                                                                                                                                                                                                                    
   * -----------------------------------------------------------------------------                                                                                                                                                                                  
   */                                                                                                                                                                                                                                                               
  static int harness_channel_init_vcu_1zzdo17(int qqzdummy, int a, int b)                                                                                                                                                                                           
  {                                                                                                                                                                                                                                                                 
    int qqqmcdcok;                                                                                                                                                                                                                                                  
    int qqqmcdcnptr;                                                                                                                                                                                                                                                
    int iz, jz;                                                                                                                                                                                                                                                     
    /* Check for defined instrumentation */                                                                                                                                                                                                                         
    if (b > 0)                                                                                                                                                                                                                                                      
    {                                                                                                                                                                                                                                                               
      /* check within bounds */                                                                                                                                                                                                                                     
      if (b < QQQMAXMCDCSIZE)                                                                                                                                                                                                                                       
      {                                                                                                                                                                                                                                                             
        /* Set the default nest pointer */                                                                                                                                                                                                                          
        qqqmcdcnptr = qqqmcdcnest;                                                                                                                                                                                                                                  
        /* Check for a mismatch with the highest nest level */                                                                                                                                                                                                      
        if ((qqqmcdcnptr > 0) && (b != qqqmcdcoffset[qqqmcdcnptr]))                                                                                                                                                                                                 
        {                                                                                                                                                                                                                                                           
          /* Search for which entry matches */                                                                                                                                                                                                                      
          iz = qqqmcdcnptr;                                                                                                                                                                                                                                         
          while (iz > 0)                                                                                                                                                                                                                                            
          {                                                                                                                                                                                                                                                         
            iz--;                                                                                                                                                                                                                                                   
            /* Test for a match */                                                                                                                                                                                                                                  
            if ( b == qqqmcdcoffset[iz])                                                                                                                                                                                                                            
            {                                                                                                                                                                                                                                                       
              qqqmcdcnptr = iz;                                                                                                                                                                                                                                     
              iz = 0;                                                                                                                                                                                                                                               
            }                                                                                                                                                                                                                                                       
          }                                                                                                                                                                                                                                                         
        }                                                                                                                                                                                                                                                           
        /* Check for the start of a new condition */                                                                                                                                                                                                                
        if ((qqqmcdcnptr == 0) || (b != qqqmcdcoffset[qqqmcdcnptr]))                                                                                                                                                                                                
        {                                                                                                                                                                                                                                                           
          /* Set the nest level */                                                                                                                                                                                                                                  
          qqqmcdcnest++;                                                                                                                                                                                                                                            
          qqqmcdcnptr = qqqmcdcnest;                                                                                                                                                                                                                                
          /* Set whether still in range */                                                                                                                                                                                                                          
          qqqmcdcok = (qqqmcdcnptr <= QQQMAXMCDCNEST);                                                                                                                                                                                                              
          if (qqqmcdcok)                                                                                                                                                                                                                                            
          {                                                                                                                                                                                                                                                         
            /* Initialise the value to return */                                                                                                                                                                                                                    
            qqqmcdcval[qqqmcdcnptr] = 1;                                                                                                                                                                                                                            
            /* Record the offset for this entry */                                                                                                                                                                                                                  
            qqqmcdcoffset[qqqmcdcnptr] = b;                                                                                                                                                                                                                         
          } else {                                                                                                                                                                                                                                                  
            /* Check for a clear error location */                                                                                                                                                                                                                  
            if (aqqqmcdcstore[0] == 0)                                                                                                                                                                                                                              
            {                                                                                                                                                                                                                                                       
              /* Note nest depth violated */                                                                                                                                                                                                                        
              aqqqmcdcstore[0] = 1;                                                                                                                                                                                                                                 
            }                                                                                                                                                                                                                                                       
          }                                                                                                                                                                                                                                                         
        }                                                                                                                                                                                                                                                           
        /* Shift all bits to the left */                                                                                                                                                                                                                            
        qqqmcdcval[qqqmcdcnptr] = qqqmcdcval[qqqmcdcnptr] << 1;                                                                                                                                                                                                     
        /* Add the current value */                                                                                                                                                                                                                                 
        qqqmcdcval[qqqmcdcnptr] = qqqmcdcval[qqqmcdcnptr] | (a & 1);                                                                                                                                                                                                
        /* Check for the last entry */                                                                                                                                                                                                                              
        if (qqzdummy == 0)                                                                                                                                                                                                                                          
        {                                                                                                                                                                                                                                                           
          /* Set the number of cases permitted */                                                                                                                                                                                                                   
          iz = aqqqmcdcstore[b];                                                                                                                                                                                                                                    
          /* Set the start location for scanning */                                                                                                                                                                                                                 
          jz = b + 2;                                                                                                                                                                                                                                               
          /* Set the end location of the scan */                                                                                                                                                                                                                    
          iz = iz + jz;                                                                                                                                                                                                                                             
          /* Loop looking for a match or free entry */                                                                                                                                                                                                              
          while ((jz < iz) && !((aqqqmcdcstore[jz] == qqqmcdcval[qqqmcdcnptr]) || (aqqqmcdcstore[jz] == 0)))                                                                                                                                                        
          {                                                                                                                                                                                                                                                         
            jz++;                                                                                                                                                                                                                                                   
          }                                                                                                                                                                                                                                                         
          /* Check for over-run */                                                                                                                                                                                                                                  
          if (jz == iz)                                                                                                                                                                                                                                             
          {                                                                                                                                                                                                                                                         
            /* Check availability of the error location */                                                                                                                                                                                                          
            if (aqqqmcdcstore[0] == 0)                                                                                                                                                                                                                              
            {                                                                                                                                                                                                                                                       
              /* Note an over-run */                                                                                                                                                                                                                                
              aqqqmcdcstore[0] = 3;                                                                                                                                                                                                                                 
            }                                                                                                                                                                                                                                                       
          } else {                                                                                                                                                                                                                                                  
            /* Check for a free slot */                                                                                                                                                                                                                             
            if (aqqqmcdcstore[jz] == 0)                                                                                                                                                                                                                             
            {                                                                                                                                                                                                                                                       
              /* Record this value */                                                                                                                                                                                                                               
              aqqqmcdcstore[jz] = qqqmcdcval[qqqmcdcnptr];                                                                                                                                                                                                          
            }                                                                                                                                                                                                                                                       
          }                                                                                                                                                                                                                                                         
          /* Check if working at the highest nest level */                                                                                                                                                                                                          
          if (qqqmcdcnptr == qqqmcdcnest)                                                                                                                                                                                                                           
          {                                                                                                                                                                                                                                                         
            /* Reset the nest level */                                                                                                                                                                                                                              
            qqqmcdcnest--;                                                                                                                                                                                                                                          
            qqqmcdcnptr = qqqmcdcnest;                                                                                                                                                                                                                              
            /* Reset any other completed entries */                                                                                                                                                                                                                 
            while (qqqmcdcnptr > 0)                                                                                                                                                                                                                                 
            {                                                                                                                                                                                                                                                       
               /* Check for a completed entry */                                                                                                                                                                                                                    
               if (qqqmcdcoffset[qqqmcdcnptr] == 0)                                                                                                                                                                                                                 
               {                                                                                                                                                                                                                                                    
                 qqqmcdcnest--;                                                                                                                                                                                                                                     
                 qqqmcdcnptr = qqqmcdcnest;                                                                                                                                                                                                                         
               } else {                                                                                                                                                                                                                                             
                 qqqmcdcnptr = 0;                                                                                                                                                                                                                                   
               }                                                                                                                                                                                                                                                    
            }                                                                                                                                                                                                                                                       
          } else {                                                                                                                                                                                                                                                  
            /* Mark the entry as completed */                                                                                                                                                                                                                       
            qqqmcdcoffset[qqqmcdcnptr] = 0;                                                                                                                                                                                                                         
          }                                                                                                                                                                                                                                                         
        }                                                                                                                                                                                                                                                           
      } else {                                                                                                                                                                                                                                                      
        /* Check for a clear error location */                                                                                                                                                                                                                      
        if (aqqqmcdcstore[0] == 0)                                                                                                                                                                                                                                  
        {                                                                                                                                                                                                                                                           
          /* Note offset out of bounds */                                                                                                                                                                                                                           
          aqqqmcdcstore[0] = 2;                                                                                                                                                                                                                                     
        }                                                                                                                                                                                                                                                           
      }                                                                                                                                                                                                                                                             
    }                                                                                                                                                                                                                                                               
    return a;                                                                                                                                                                                                                                                       
  } /* end of zzdo17 */                                                                                                                                                                                                                                             
                                                                                                                                                                                                                                                                    
                                                                                                                                                                                                                                                                    
/*                                                                                                                                                                                                                                                                  
 * This include is in a separate file, otherwise                                                                                                                                                                                                                    
 * the instrumenter strips the #if #endif statements                                                                                                                                                                                                                
 */                                                                                                                                                                                                                                                                 
#include "C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore\ldra_port_shared_memory.c"                                                                                                                                                                
/* END OF TESTBED INSTRUMENTATION */                                                                                                                                                                                                                                
 

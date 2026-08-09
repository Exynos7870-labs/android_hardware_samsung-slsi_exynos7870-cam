/* Function: createBufferManager   @   000773f4 */
/* Signature: undefined __stdcall createBufferManager(buffer_manager_type param_1) */

/* android::ExynosCameraBufferManager::createBufferManager(android::buffer_manager_type) */

ExynosCameraBufferManager *
android::ExynosCameraBufferManager::createBufferManager(undefined4 param_1)

{
  ServiceExynosCameraBufferManager *this;
  
  switch(param_1) {
  case 0:
    this = operator_new(0x1104);
    ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
    *(int *)this = *(int *)(DAT_000774b8 + 0x7741a) + 8;
    init((ExynosCameraBufferManager *)this);
    break;
  case 1:
    this = operator_new(0x138c);
    MHBExynosCameraBufferManager::MHBExynosCameraBufferManager((MHBExynosCameraBufferManager *)this)
    ;
    break;
  case 2:
    this = operator_new(0x11c4);
    GrallocExynosCameraBufferManager::GrallocExynosCameraBufferManager
              ((GrallocExynosCameraBufferManager *)this);
    break;
  case 3:
    this = operator_new(0x11b4);
    ServiceExynosCameraBufferManager::ServiceExynosCameraBufferManager(this);
    break;
  case 4:
    __android_log_print(6,DAT_00077474 + 0x7746a,"ERR(%s[%d]):Unknown bufferManager type(%d)",
                        "createBufferManager",0x35,4);
  default:
    this = (ServiceExynosCameraBufferManager *)0x0;
  }
  return (ExynosCameraBufferManager *)this;
}



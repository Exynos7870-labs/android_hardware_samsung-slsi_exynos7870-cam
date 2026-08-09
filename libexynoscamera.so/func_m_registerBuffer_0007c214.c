/* Function: m_registerBuffer   @   0007c214 */
/* Signature: undefined __thiscall m_registerBuffer(ServiceExynosCameraBufferManager * this, native_handle * * * param_1, int param_2) */

/* android::ServiceExynosCameraBufferManager::m_registerBuffer(native_handle const***, int) */

int __thiscall
android::ServiceExynosCameraBufferManager::m_registerBuffer
          (ServiceExynosCameraBufferManager *this,native_handle ***param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (native_handle ***)0x0) {
    iVar1 = -0x16;
  }
  else {
    private_handle_t::validate(**param_1);
    if ((this[param_2 + 0x1188] == (ServiceExynosCameraBufferManager)0x0) ||
       (iVar1 = (**(code **)(*(int *)this + 0x6c))(this,*param_1,this + param_2 * 0x74 + 0x30),
       iVar1 != 0)) {
      *(native_handle ***)(this + param_2 * 4 + 0x1108) = *param_1;
      iVar1 = ExynosCameraStreamAllocator::lock
                        (*(ExynosCameraStreamAllocator **)(this + 0x1104),param_1,
                         (int *)(this + param_2 * 0x74 + 0x3c),
                         (char **)(this + param_2 * 0x74 + 0x78),(bool *)(this + param_2 + 0x1188),
                         *(int *)(this + param_2 * 0x74 + 0x34) - ((byte)this[0x21] & 1));
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0007c2d0 + 0x7c2a8,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_allocator->lock failed.. ",
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_registerBuffer",0xce0);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



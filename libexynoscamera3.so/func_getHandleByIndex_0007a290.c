/* Function: getHandleByIndex   @   0007a290 */
/* Signature: undefined __thiscall getHandleByIndex(ServiceExynosCameraBufferManager * this, native_handle * * * param_1, int param_2) */

/* android::ServiceExynosCameraBufferManager::getHandleByIndex(native_handle const***, int) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::getHandleByIndex
          (ServiceExynosCameraBufferManager *this,native_handle ***param_1,int param_2)

{
  undefined4 uVar1;
  native_handle **ppnVar2;
  
  if ((param_2 < 0) || (*(int *)(this + 0x14) <= param_2)) {
    __android_log_print(6,DAT_0007a314 + 0x7a2f4,DAT_0007a318 + 0x7a2f6,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"getHandleByIndex",0xc6a,param_2,
                        *(int *)(this + 0x14));
    uVar1 = 0xffffffea;
  }
  else {
    ppnVar2 = *(native_handle ***)(this + param_2 * 4 + 0x1108);
    if (ppnVar2 == (native_handle **)0x0) {
      __android_log_print(6,DAT_0007a31c + 0x7a2ca,"[CAM_ID(%d)][%s]-ERR(%s):m_handle[%d] is NULL!!"
                          ,*(undefined4 *)(this + 0xfb0),this + 0xeb0,"getHandleByIndex",param_2);
      ppnVar2 = *(native_handle ***)(this + param_2 * 4 + 0x1108);
    }
    uVar1 = 0;
    *param_1 = ppnVar2;
  }
  return uVar1;
}



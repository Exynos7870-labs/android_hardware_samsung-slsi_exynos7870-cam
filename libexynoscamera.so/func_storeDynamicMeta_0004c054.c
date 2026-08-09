/* Function: storeDynamicMeta   @   0004c054 */
/* Signature: undefined __thiscall storeDynamicMeta(ExynosCameraFrame * this, camera2_dm * param_1) */

/* android::ExynosCameraFrame::storeDynamicMeta(camera2_dm*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeDynamicMeta(ExynosCameraFrame *this,camera2_dm *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (camera2_dm *)0x0) {
    __android_log_print(6,DAT_0004c0c0 + 0x4c0a0,DAT_0004c0c4 + 0x4c0a4,DAT_0004c0c8 + 0x4c0a6,0x430
                       );
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = getMetaDmRequestFrameCount(param_1);
    if (iVar1 == 0) {
      __android_log_print(5,DAT_0004c0b4 + 0x4c074,DAT_0004c0b8 + 0x4c078,DAT_0004c0bc + 0x4c07a,
                          0x435);
    }
    __aeabi_memcpy(this + 0x2768,param_1,0x1820);
    uVar2 = 0;
  }
  return uVar2;
}



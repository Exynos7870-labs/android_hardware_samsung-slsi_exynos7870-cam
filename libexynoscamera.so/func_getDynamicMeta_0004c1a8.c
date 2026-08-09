/* Function: getDynamicMeta   @   0004c1a8 */
/* Signature: undefined __thiscall getDynamicMeta(ExynosCameraFrame * this, camera2_dm * param_1) */

/* android::ExynosCameraFrame::getDynamicMeta(camera2_dm*) */

undefined4 __thiscall
android::ExynosCameraFrame::getDynamicMeta(ExynosCameraFrame *this,camera2_dm *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_dm *)0x0) {
    __android_log_print(6,DAT_0004c1e4 + 0x4c1d2,DAT_0004c1e8 + 0x4c1d6,DAT_0004c1ec + 0x4c1d8,0x463
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1,this + 0x2768,0x1820);
    uVar1 = 0;
  }
  return uVar1;
}



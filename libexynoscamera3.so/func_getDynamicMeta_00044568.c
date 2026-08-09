/* Function: getDynamicMeta   @   00044568 */
/* Signature: undefined __thiscall getDynamicMeta(ExynosCameraFrame * this, camera2_dm * param_1) */

/* android::ExynosCameraFrame::getDynamicMeta(camera2_dm*) */

undefined4 __thiscall
android::ExynosCameraFrame::getDynamicMeta(ExynosCameraFrame *this,camera2_dm *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_dm *)0x0) {
    __android_log_print(6,DAT_000445a4 + 0x44592,DAT_000445a8 + 0x44596,DAT_000445ac + 0x44598,0x463
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1,this + 0x2768,0x1820);
    uVar1 = 0;
  }
  return uVar1;
}



/* Function: getDynamicMeta   @   0004451c */
/* Signature: undefined __thiscall getDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::getDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::getDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0004455c + 0x4454a,DAT_00044560 + 0x4454e,DAT_00044564 + 0x44550,0x457
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1 + 0x2730,this + 0x2768,0x1820);
    uVar1 = 0;
  }
  return uVar1;
}



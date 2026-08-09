/* Function: getDynamicMeta   @   0004c15c */
/* Signature: undefined __thiscall getDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::getDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::getDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0004c19c + 0x4c18a,DAT_0004c1a0 + 0x4c18e,DAT_0004c1a4 + 0x4c190,0x457
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1 + 0x2730,this + 0x2768,0x1820);
    uVar1 = 0;
  }
  return uVar1;
}



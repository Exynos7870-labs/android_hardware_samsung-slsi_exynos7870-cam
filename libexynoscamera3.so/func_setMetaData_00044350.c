/* Function: setMetaData   @   00044350 */
/* Signature: undefined __thiscall setMetaData(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::setMetaData(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::setMetaData(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_00044384 + 0x44374,DAT_00044388 + 0x44376,"setMetaData",0x415);
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(this + 0x38,param_1,0x7df0);
    uVar1 = 0;
  }
  return uVar1;
}



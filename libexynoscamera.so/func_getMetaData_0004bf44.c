/* Function: getMetaData   @   0004bf44 */
/* Signature: undefined __thiscall getMetaData(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::getMetaData(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::getMetaData(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0004bf7c + 0x4bf6e,DAT_0004bf80 + 0x4bf70,"getMetaData",0x409);
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1,this + 0x38,0x7df0);
    uVar1 = 0;
  }
  return uVar1;
}



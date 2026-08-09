/* Function: storeUserDynamicMeta   @   0004c0cc */
/* Signature: undefined __thiscall storeUserDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::storeUserDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeUserDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0004c10c + 0x4c0f8,DAT_0004c110 + 0x4c0fc,DAT_0004c114 + 0x4c0fe,0x43f
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(this + 0x4b58,param_1 + 0x4b20,13000);
    uVar1 = 0;
  }
  return uVar1;
}



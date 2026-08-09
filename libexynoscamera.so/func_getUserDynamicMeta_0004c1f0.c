/* Function: getUserDynamicMeta   @   0004c1f0 */
/* Signature: undefined __thiscall getUserDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::getUserDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::getUserDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0004c230 + 0x4c21e,DAT_0004c234 + 0x4c222,DAT_0004c238 + 0x4c224,0x46f
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1 + 0x4b20,this + 0x4b58,13000);
    uVar1 = 0;
  }
  return uVar1;
}



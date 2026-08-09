/* Function: getUserDynamicMeta   @   000445b0 */
/* Signature: undefined __thiscall getUserDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::getUserDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::getUserDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_000445f0 + 0x445de,DAT_000445f4 + 0x445e2,DAT_000445f8 + 0x445e4,0x46f
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1 + 0x4b20,this + 0x4b58,13000);
    uVar1 = 0;
  }
  return uVar1;
}



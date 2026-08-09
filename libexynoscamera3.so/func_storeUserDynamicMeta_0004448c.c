/* Function: storeUserDynamicMeta   @   0004448c */
/* Signature: undefined __thiscall storeUserDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::storeUserDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeUserDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_000444cc + 0x444b8,DAT_000444d0 + 0x444bc,DAT_000444d4 + 0x444be,0x43f
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(this + 0x4b58,param_1 + 0x4b20,13000);
    uVar1 = 0;
  }
  return uVar1;
}



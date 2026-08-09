/* Function: storeUserDynamicMeta   @   000444d8 */
/* Signature: undefined __thiscall storeUserDynamicMeta(ExynosCameraFrame * this, camera2_udm * param_1) */

/* android::ExynosCameraFrame::storeUserDynamicMeta(camera2_udm*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeUserDynamicMeta(ExynosCameraFrame *this,camera2_udm *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_udm *)0x0) {
    __android_log_print(6,DAT_00044510 + 0x444fe,DAT_00044514 + 0x44502,DAT_00044518 + 0x44504,1099)
    ;
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(this + 0x4b58,param_1,13000);
    uVar1 = 0;
  }
  return uVar1;
}



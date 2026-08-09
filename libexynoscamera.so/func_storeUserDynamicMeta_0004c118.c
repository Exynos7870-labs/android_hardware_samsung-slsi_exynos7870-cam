/* Function: storeUserDynamicMeta   @   0004c118 */
/* Signature: undefined __thiscall storeUserDynamicMeta(ExynosCameraFrame * this, camera2_udm * param_1) */

/* android::ExynosCameraFrame::storeUserDynamicMeta(camera2_udm*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeUserDynamicMeta(ExynosCameraFrame *this,camera2_udm *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_udm *)0x0) {
    __android_log_print(6,DAT_0004c150 + 0x4c13e,DAT_0004c154 + 0x4c142,DAT_0004c158 + 0x4c144,1099)
    ;
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(this + 0x4b58,param_1,13000);
    uVar1 = 0;
  }
  return uVar1;
}



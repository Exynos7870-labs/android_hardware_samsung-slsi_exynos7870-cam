/* Function: storeDynamicMeta   @   00044414 */
/* Signature: undefined __thiscall storeDynamicMeta(ExynosCameraFrame * this, camera2_dm * param_1) */

/* android::ExynosCameraFrame::storeDynamicMeta(camera2_dm*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeDynamicMeta(ExynosCameraFrame *this,camera2_dm *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (camera2_dm *)0x0) {
    __android_log_print(6,DAT_00044480 + 0x44460,DAT_00044484 + 0x44464,DAT_00044488 + 0x44466,0x430
                       );
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = getMetaDmRequestFrameCount(param_1);
    if (iVar1 == 0) {
      __android_log_print(5,DAT_00044474 + 0x44434,DAT_00044478 + 0x44438,DAT_0004447c + 0x4443a,
                          0x435);
    }
    __aeabi_memcpy(this + 0x2768,param_1,0x1820);
    uVar2 = 0;
  }
  return uVar2;
}



/* Function: storeDynamicMeta   @   0004bfd8 */
/* Signature: undefined __thiscall storeDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::storeDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0004c048 + 0x4c028,DAT_0004c04c + 0x4c02c,DAT_0004c050 + 0x4c02e,0x421
                       );
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = getMetaDmRequestFrameCount(param_1);
    if (iVar1 == 0) {
      __android_log_print(5,DAT_0004c03c + 0x4bff8,DAT_0004c040 + 0x4bffc,DAT_0004c044 + 0x4bffe,
                          0x426);
    }
    __aeabi_memcpy(this + 0x2768,param_1 + 0x2730,0x1820);
    uVar2 = 0;
  }
  return uVar2;
}



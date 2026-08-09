/* Function: storeDynamicMeta   @   00044398 */
/* Signature: undefined __thiscall storeDynamicMeta(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::storeDynamicMeta(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::storeDynamicMeta(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_00044408 + 0x443e8,DAT_0004440c + 0x443ec,DAT_00044410 + 0x443ee,0x421
                       );
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = getMetaDmRequestFrameCount(param_1);
    if (iVar1 == 0) {
      __android_log_print(5,DAT_000443fc + 0x443b8,DAT_00044400 + 0x443bc,DAT_00044404 + 0x443be,
                          0x426);
    }
    __aeabi_memcpy(this + 0x2768,param_1 + 0x2730,0x1820);
    uVar2 = 0;
  }
  return uVar2;
}



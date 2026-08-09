/* Function: t_funcSensorAfter   @   0007d634 */
/* Signature: undefined __thiscall t_funcSensorAfter(ExynosCameraActivityFlash * this, void * param_1) */

/* android::ExynosCameraActivityFlash::t_funcSensorAfter(void*) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::t_funcSensorAfter(ExynosCameraActivityFlash *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0007d680 + 0x7d672,DAT_0007d684 + 0x7d674,"t_funcSensorAfter",0x70);
    uVar3 = 0;
  }
  else {
    if (this[0x34] != (ExynosCameraActivityFlash)0x0) {
      iVar1 = *(int *)(iVar1 + 0x29a0);
      iVar2 = *(int *)(this + 0x2c) - iVar1;
      if (iVar2 == 0 || *(int *)(this + 0x2c) < iVar1) {
        iVar2 = 0;
      }
      *(int *)(this + 0x38) = iVar2;
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* Function: t_funcSensorAfter   @   0007c5f4 */
/* Signature: undefined __thiscall t_funcSensorAfter(ExynosCameraActivitySpecialCapture * this, void * param_1) */

/* android::ExynosCameraActivitySpecialCapture::t_funcSensorAfter(void*) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::t_funcSensorAfter
          (ExynosCameraActivitySpecialCapture *this,void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if ((iVar1 == 0) || (*(int *)(this + 0x18) != 1)) {
    uVar4 = 1;
  }
  else {
    iVar3 = *(int *)(this + 0x3c);
    iVar2 = *(int *)(iVar1 + 0x29a0);
    if (iVar3 + 1 == iVar2) {
      __android_log_print(3,DAT_0007c690 + 0x7c636,"DEBUG(%s[%d]):(%d / B_LOCK %d)",
                          "t_funcSensorAfter",0x76,*(undefined4 *)(this + 0x28),iVar3 + 1);
      iVar2 = *(int *)(iVar1 + 0x29a0);
      uVar4 = 2;
      iVar3 = *(int *)(this + 0x3c);
    }
    else {
      uVar4 = 1;
    }
    if (iVar3 + 2 == iVar2) {
      uVar4 = 3;
      __android_log_print(3,DAT_0007c6c8 + 0x7c668,"DEBUG(%s[%d]):(%d / B_LOCK %d)",
                          "t_funcSensorAfter",0x7c,*(undefined4 *)(this + 0x2c),iVar2);
      iVar2 = *(int *)(iVar1 + 0x29a0);
      iVar3 = *(int *)(this + 0x3c);
    }
    if (iVar3 + 3 == iVar2) {
      __android_log_print(3,DAT_0007c6cc + 0x7c68a,"DEBUG(%s[%d]):(%d / B_LOCK %d)",
                          "t_funcSensorAfter",0x82,*(undefined4 *)(this + 0x30),iVar2);
      uVar4 = 4;
    }
  }
  return uVar4;
}



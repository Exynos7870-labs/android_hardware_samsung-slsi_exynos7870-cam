/* Function: releaseVision   @   000aa54c */
/* Signature: undefined __thiscall releaseVision(ExynosCamera * this) */

/* android::ExynosCamera::releaseVision() */

void __thiscall android::ExynosCamera::releaseVision(ExynosCamera *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  ExynosCamera *pEVar4;
  
  pEVar4 = this + 0x78;
  __android_log_print(4,DAT_000aa6e0 + 0xaa566,DAT_000aa6e4 + 0xaa56c,*(undefined4 *)(this + 0x68),
                      pEVar4,"releaseVision",0x1cd);
  if (*(ExynosCameraFrameManager **)(this + 0x348) != (ExynosCameraFrameManager *)0x0) {
    ExynosCameraFrameManager::stop(*(ExynosCameraFrameManager **)(this + 0x348));
  }
  if (*(int **)(this + 0x60) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(this + 0x60) + 0x18))();
    if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x60) + 0x14))(), iVar1 != 0)) {
      __android_log_print(6,DAT_000aa6e8 + 0xaa5a6,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_visionFrameFactory destroy fail",
                          *(undefined4 *)(this + 0x68),pEVar4,"releaseVision",0x1d8);
    }
    if (*(int **)(this + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x60) + 4))();
      *(undefined4 *)(this + 0x60) = 0;
    }
  }
  __android_log_print(3,DAT_000aa72c + 0xaa5c8,DAT_000aa730 + 0xaa5ce,*(undefined4 *)(this + 0x68),
                      pEVar4,"releaseVision",0x1dc);
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 4))();
    iVar1 = DAT_000aa734;
    *(undefined4 *)(this + 0x2c) = 0;
    __android_log_print(3,iVar1 + 0xaa5ec,"[CAM_ID(%d)][%s]-DEBUG(%s):Parameters(Id=%d) destroyed",
                        *(undefined4 *)(this + 0x68),pEVar4,"releaseVision",
                        *(undefined4 *)(this + 0x68));
  }
  if (*(int **)(this + 0x314) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x314) + 8))();
  }
  if (*(int **)(this + 0x4c8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c8) + 8))();
  }
  if (-1 < *(int *)(this + 0xb10)) {
    ion_close();
    *(undefined4 *)(this + 0xb10) = 0xffffffff;
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 4))();
    *(undefined4 *)(this + 0x3c) = 0;
  }
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1bc) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1bc));
    operator_delete(pvVar2);
    *(undefined4 *)(this + 0x1bc) = 0;
  }
  if (*(int **)(this + 0x314) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x314) + 4))();
    iVar1 = DAT_000aa774;
    iVar3 = DAT_000aa770 + 0xaa66a;
    *(undefined4 *)(this + 0x314) = 0;
    __android_log_print(3,iVar3,iVar1 + 0xaa670,*(undefined4 *)(this + 0x68),pEVar4,"releaseVision")
    ;
  }
  if (*(int **)(this + 0x4c8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c8) + 4))();
    iVar1 = DAT_000aa77c;
    iVar3 = DAT_000aa778 + 0xaa690;
    *(undefined4 *)(this + 0x4c8) = 0;
    __android_log_print(3,iVar3,iVar1 + 0xaa696,*(undefined4 *)(this + 0x68),pEVar4,"releaseVision")
    ;
  }
  if (*(int **)(this + 0x348) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x348) + 4))();
    *(undefined4 *)(this + 0x348) = 0;
  }
  __android_log_print(4,DAT_000aa780 + 0xaa6be,DAT_000aa784 + 0xaa6c4,*(undefined4 *)(this + 0x68),
                      pEVar4,"releaseVision",0x212);
  return;
}



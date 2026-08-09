/* Function: release   @   00093f88 */
/* Signature: undefined __thiscall release(ExynosCamera3 * this) */

/* android::ExynosCamera3::release() */

void __thiscall android::ExynosCamera3::release(ExynosCamera3 *this)

{
  void *pvVar1;
  int iVar2;
  
  __android_log_print(4,DAT_000941d0 + 0x93fa8,DAT_000941d4 + 0x93fae,*(undefined4 *)(this + 0x88),
                      this + 0x8c,"release",0x382);
  m_vendorSpecificPreDestructor(this);
  m_releaseBuffers(this);
  if (*(int **)(this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x48) + 4))();
    *(undefined4 *)(this + 0x48) = 0;
  }
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 4))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 4))();
    *(undefined4 *)(this + 0x50) = 0;
  }
  if (*(int **)(this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x68) + 4))();
    *(undefined4 *)(this + 0x68) = 0;
  }
  if (*(int **)(this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x58) + 4))();
    *(undefined4 *)(this + 0x58) = 0;
  }
  if (*(int **)(this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x5c) + 4))();
    *(undefined4 *)(this + 0x5c) = 0;
  }
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 4))();
    *(undefined4 *)(this + 0x60) = 0;
  }
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 4))();
    *(undefined4 *)(this + 0x54) = 0;
  }
  if (*(int **)(this + 100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 100) + 4))();
    *(undefined4 *)(this + 100) = 0;
  }
  if (*(int **)(this + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x6c) + 4))();
    *(undefined4 *)(this + 0x6c) = 0;
  }
  if (*(int **)(this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x70) + 4))();
    *(undefined4 *)(this + 0x70) = 0;
  }
  if (*(int **)(this + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x44) + 4))();
    *(undefined4 *)(this + 0x44) = 0;
  }
  if (*(ExynosCameraList<unsigned_int> **)(this + 0x25c) != (ExynosCameraList<unsigned_int> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<unsigned_int>::~ExynosCameraList
                               (*(ExynosCameraList<unsigned_int> **)(this + 0x25c));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x25c) = 0;
  }
  iVar2 = 0x7b;
  do {
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar2 * 4) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                   (this + iVar2 * 4));
      operator_delete(pvVar1);
      *(undefined4 *)(this + iVar2 * 4) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x92);
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x248) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x248));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x248) = 0;
  }
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x24c) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x24c));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x24c) = 0;
  }
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 600) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 600));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 600) = 0;
  }
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x268) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x268));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x268) = 0;
  }
  if (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x3c) !=
      (ExynosCameraList<android::ExynosCamera3FrameFactory*> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<android::ExynosCamera3FrameFactory*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                                 (this + 0x3c));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x3c) = 0;
  }
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x250) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x250));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x250) = 0;
  }
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x254) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar1 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x254));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x254) = 0;
  }
  if (*(int **)(this + 0x1b8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1b8) + 4))();
    *(undefined4 *)(this + 0x1b8) = 0;
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  m_deinitFrameFactory(this);
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(int *)(this + 8) != 0) {
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(ExynosCameraFrameSelector **)(this + 0x78) != (ExynosCameraFrameSelector *)0x0) {
    pvVar1 = (void *)ExynosCameraFrameSelector::~ExynosCameraFrameSelector
                               (*(ExynosCameraFrameSelector **)(this + 0x78));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x78) = 0;
  }
  if (*(ExynosCameraFrameSelector **)(this + 0x7c) != (ExynosCameraFrameSelector *)0x0) {
    pvVar1 = (void *)ExynosCameraFrameSelector::~ExynosCameraFrameSelector
                               (*(ExynosCameraFrameSelector **)(this + 0x7c));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x7c) = 0;
  }
  if (*(ExynosCameraFrameSelector **)(this + 0x80) != (ExynosCameraFrameSelector *)0x0) {
    pvVar1 = (void *)ExynosCameraFrameSelector::~ExynosCameraFrameSelector
                               (*(ExynosCameraFrameSelector **)(this + 0x80));
    operator_delete(pvVar1);
    *(undefined4 *)(this + 0x80) = 0;
  }
  m_vendorSpecificPreDestructor(this);
  __android_log_print(4,DAT_000941d8 + 0x941b4,DAT_000941dc + 0x941ba,*(undefined4 *)(this + 0x88),
                      this + 0x8c,"release",0x42a);
  return;
}



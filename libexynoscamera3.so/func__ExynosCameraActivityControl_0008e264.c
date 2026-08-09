/* Function: ~ExynosCameraActivityControl   @   0008e264 */
/* Signature: undefined __thiscall ~ExynosCameraActivityControl(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::~ExynosCameraActivityControl() */

ExynosCameraActivityControl * __thiscall
android::ExynosCameraActivityControl::~ExynosCameraActivityControl
          (ExynosCameraActivityControl *this)

{
  *(int *)this = *(int *)(DAT_0008e2b0 + 0x8e26e) + 8;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
    *(undefined4 *)(this + 0x14) = 0;
  }
  return this;
}



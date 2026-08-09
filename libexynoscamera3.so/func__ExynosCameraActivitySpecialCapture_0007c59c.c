/* Function: ~ExynosCameraActivitySpecialCapture   @   0007c59c */
/* Signature: undefined __thiscall ~ExynosCameraActivitySpecialCapture(ExynosCameraActivitySpecialCapture * this) */

/* android::ExynosCameraActivitySpecialCapture::~ExynosCameraActivitySpecialCapture() */

void __thiscall
android::ExynosCameraActivitySpecialCapture::~ExynosCameraActivitySpecialCapture
          (ExynosCameraActivitySpecialCapture *this)

{
  int iVar1;
  
  *(undefined2 *)(this + 0xc) = 0;
  this[0x60] = (ExynosCameraActivitySpecialCapture)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x10) = 0x1f;
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = DAT_0007c5e4;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  iVar1 = *(int *)(iVar1 + 0x7c5c6);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(int *)this = iVar1 + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))();
  return;
}



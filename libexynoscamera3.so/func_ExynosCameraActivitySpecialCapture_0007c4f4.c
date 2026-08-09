/* Function: ExynosCameraActivitySpecialCapture   @   0007c4f4 */
/* Signature: undefined __thiscall ExynosCameraActivitySpecialCapture(ExynosCameraActivitySpecialCapture * this) */

/* android::ExynosCameraActivitySpecialCapture::ExynosCameraActivitySpecialCapture() */

ExynosCameraActivitySpecialCapture * __thiscall
android::ExynosCameraActivitySpecialCapture::ExynosCameraActivitySpecialCapture
          (ExynosCameraActivitySpecialCapture *this)

{
  ExynosCameraActivityBase::ExynosCameraActivityBase((ExynosCameraActivityBase *)this);
  *(int *)this = *(int *)(DAT_0007c558 + 0x7c502) + 8;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + 100));
  *(undefined2 *)(this + 0xc) = 0;
  this[0x60] = (ExynosCameraActivitySpecialCapture)0x0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x10) = 0x1f;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x44) = 1;
  *(undefined4 *)(this + 0x48) = 1;
  *(undefined4 *)(this + 0x4c) = 1;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  return this;
}



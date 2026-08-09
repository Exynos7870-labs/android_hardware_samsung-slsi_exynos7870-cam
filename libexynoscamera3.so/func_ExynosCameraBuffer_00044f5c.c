/* Function: ExynosCameraBuffer   @   00044f5c */
/* Signature: undefined __thiscall ExynosCameraBuffer(ExynosCameraBuffer * this) */

/* android::ExynosCameraBuffer::ExynosCameraBuffer() */

void __thiscall android::ExynosCameraBuffer::ExynosCameraBuffer(ExynosCameraBuffer *this)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    *(undefined4 *)(this + iVar1 * 4 + 0x20) = 0;
    *(undefined4 *)(this + iVar1 * 4 + 0xc) = 0xffffffff;
    *(undefined4 *)(this + iVar1 * 4 + 0x34) = 0;
    *(undefined4 *)(this + iVar1 * 4 + 0x48) = 0;
    iVar1 = iVar2;
  } while (iVar2 != 5);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 100) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  return;
}



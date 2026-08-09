/* Function: ExynosCameraGraphicBufferAllocator   @   0004ce38 */
/* Signature: undefined __thiscall ExynosCameraGraphicBufferAllocator(ExynosCameraGraphicBufferAllocator * this) */

/* android::ExynosCameraGraphicBufferAllocator::ExynosCameraGraphicBufferAllocator() */

ExynosCameraGraphicBufferAllocator * __thiscall
android::ExynosCameraGraphicBufferAllocator::ExynosCameraGraphicBufferAllocator
          (ExynosCameraGraphicBufferAllocator *this)

{
  int iVar1;
  int iVar2;
  
  *(int *)this = *(int *)(DAT_0004ce80 + 0x4ce44) + 8;
  __aeabi_memclr4(this + 0x98,0x80);
  iVar2 = 0;
  *(char **)(this + 0x14) = "eadAndWait";
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  do {
    this[iVar2 + 0x118] = (ExynosCameraGraphicBufferAllocator)0x0;
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(this + iVar1 + 0x18) = 0;
  } while (iVar2 != 0x20);
  return this;
}



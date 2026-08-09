/* Function: init   @   000450cc */
/* Signature: undefined __thiscall init(ExynosCameraGraphicBufferAllocator * this) */

/* android::ExynosCameraGraphicBufferAllocator::init() */

undefined4 __thiscall
android::ExynosCameraGraphicBufferAllocator::init(ExynosCameraGraphicBufferAllocator *this)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(this + 0x14) = 0x62933;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = 0;
  do {
    this[iVar2 + 0x118] = (ExynosCameraGraphicBufferAllocator)0x0;
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(this + iVar1 + 0x18) = 0;
  } while (iVar2 != 0x20);
  return 0;
}



/* Function: m_init   @   000429dc */
/* Signature: undefined __thiscall m_init(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::m_init() */

undefined4 __thiscall android::ExynosCameraFrame::m_init(ExynosCameraFrame *this)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)(this + 0x82d8) = 0;
  *(undefined2 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  __aeabi_memclr(this + 0x38,0x7df0);
  this[0x82fc] = (ExynosCameraFrame)0x0;
  *(undefined2 *)(this + 0x8308) = 0;
  *(undefined4 *)(this + 0x8304) = 0;
  *(undefined4 *)(this + 0x8300) = 0;
  *(undefined4 *)(this + 0x8310) = 1;
  *(undefined4 *)(this + 0x82ec) = 0;
  *(undefined4 *)(this + 0x82f0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x82f4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x82f8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x82dc) = 0;
  *(undefined4 *)(this + 0x82e0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x82e4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x82e8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  do {
    __aeabi_memclr(this + iVar1 + 0x7e28,0xf0);
    iVar1 = iVar1 + 0xf0;
  } while (iVar1 != 0x4b0);
  this[0x82fd] = (ExynosCameraFrame)0x0;
  *(undefined4 *)(this + 0x831c) = 0;
  *(undefined4 *)(this + 0x8318) = 0;
  return 0;
}



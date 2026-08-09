/* Function: m_deinit   @   000826a8 */
/* Signature: undefined __thiscall m_deinit(ExynosCamera3Stream * this) */

/* android::ExynosCamera3Stream::m_deinit() */

undefined4 __thiscall android::ExynosCamera3Stream::m_deinit(ExynosCamera3Stream *this)

{
  undefined1 auVar1 [16];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x100000001;
  auVar1 = auVar1 << 0x40 | auVar1;
  *(undefined4 *)(this + 0x24) = 0xfffffffe;
  *(uint *)(this + 0xc) = ~*(uint *)auVar1;
  *(uint *)(this + 0x10) = ~*(uint *)(auVar1 + (undefined1  [16])0x4);
  *(uint *)(this + 0x14) = ~*(uint *)(auVar1 + (undefined1  [16])0x8);
  *(uint *)(this + 0x18) = ~*(uint *)(auVar1 + (undefined1  [16])0xc);
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 4))();
    *(undefined4 *)(this + 0x28) = 0;
  }
  return 0;
}



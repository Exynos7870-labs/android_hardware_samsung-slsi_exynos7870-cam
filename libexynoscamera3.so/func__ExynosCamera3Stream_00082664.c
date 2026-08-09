/* Function: ~ExynosCamera3Stream   @   00082664 */
/* Signature: undefined __thiscall ~ExynosCamera3Stream(ExynosCamera3Stream * this) */

/* android::ExynosCamera3Stream::~ExynosCamera3Stream() */

void __thiscall android::ExynosCamera3Stream::~ExynosCamera3Stream(ExynosCamera3Stream *this)

{
  undefined1 auVar1 [16];
  int iVar2;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x100000001;
  auVar1 = auVar1 << 0x40 | auVar1;
  *(undefined4 *)(this + 0x24) = 0xfffffffe;
  iVar2 = *(int *)(DAT_000826a4 + 0x82684);
  *(uint *)(this + 0xc) = ~*(uint *)auVar1;
  *(uint *)(this + 0x10) = ~*(uint *)(auVar1 + (undefined1  [16])0x4);
  *(uint *)(this + 0x14) = ~*(uint *)(auVar1 + (undefined1  [16])0x8);
  *(uint *)(this + 0x18) = ~*(uint *)(auVar1 + (undefined1  [16])0xc);
  *(int *)this = iVar2 + 8;
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 4))();
    *(undefined4 *)(this + 0x28) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000b63d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63dc + 0xb63e0))(this);
  return;
}



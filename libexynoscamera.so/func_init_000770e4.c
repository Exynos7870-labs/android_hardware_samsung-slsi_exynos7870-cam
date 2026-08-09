/* Function: init   @   000770e4 */
/* Signature: undefined __thiscall init(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::init() */

void __thiscall android::ExynosCameraBufferManager::init(ExynosCameraBufferManager *this)

{
  int iVar1;
  
  iVar1 = 0;
  this[4] = (ExynosCameraBufferManager)0x0;
  this[0x2c] = (ExynosCameraBufferManager)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __aeabi_memclr(this + 0x30,0xe80);
  do {
    __aeabi_memset4(this + iVar1 + 0x3c,0x14,0xff);
    iVar1 = iVar1 + 0x74;
  } while (iVar1 != 0xe80);
  this[0x21] = (ExynosCameraBufferManager)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  __aeabi_memclr(this + 0xeb0,0x100);
  __strncpy_chk2(this + 0xeb0,&DAT_00077168,0xff,0x100,5);
  this[0x18] = (ExynosCameraBufferManager)0x0;
  this[0x20] = (ExynosCameraBufferManager)0x0;
  *(undefined4 *)(this + 0xfc0) = 0;
  *(undefined4 *)(this + 0xfc4) = 0;
                    /* WARNING: Could not recover jumptable at 0x000cbed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbed4 + 0xcbed8))(this + 0xfc8);
  return;
}



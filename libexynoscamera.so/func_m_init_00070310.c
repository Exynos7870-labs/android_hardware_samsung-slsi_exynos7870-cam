/* Function: m_init   @   00070310 */
/* Signature: undefined __thiscall m_init(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_init() */

void __thiscall android::ExynosCameraPipe::m_init(ExynosCameraPipe *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ExynosCameraPipe *pEVar5;
  int iVar6;
  ExynosCameraPipe *pEVar7;
  
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0xffffffff;
  iVar4 = 0;
  do {
    iVar6 = iVar4 + 4;
    *(undefined4 *)(this + iVar4 + 0x78) = 0;
    *(undefined4 *)(this + iVar4 + 0xdc) = 0xffffffff;
    *(undefined4 *)(this + iVar4 + 0x140) = 0xffffffff;
    *(undefined4 *)(this + iVar4 + 8) = 0;
    iVar4 = iVar6;
  } while (iVar6 != 100);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = 0;
  this[0xfd4] = (ExynosCameraPipe)0x0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0xfbc) = 0;
  *(undefined4 *)(this + 0xfc0) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x2ac) = 0;
  *(undefined4 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2b4) = 0;
  *(undefined4 *)(this + 0xfc4) = 0;
  *(undefined4 *)(this + 0xfc8) = uVar1;
  *(undefined4 *)(this + 0xfcc) = uVar2;
  *(undefined4 *)(this + 0xfd0) = uVar3;
  pEVar5 = this + 0x338;
  do {
    iVar6 = 0;
    do {
      pEVar7 = this + iVar6 + 0x2b8;
      *(undefined4 *)pEVar7 = 0;
      *(undefined4 *)(pEVar7 + 4) = uVar1;
      *(undefined4 *)(pEVar7 + 8) = uVar2;
      *(undefined4 *)(pEVar7 + 0xc) = uVar3;
      pEVar7 = pEVar5 + iVar6;
      iVar6 = iVar6 + 0x10;
      *(undefined4 *)pEVar7 = 0;
      *(undefined4 *)(pEVar7 + 4) = uVar1;
      *(undefined4 *)(pEVar7 + 8) = uVar2;
      *(undefined4 *)(pEVar7 + 0xc) = uVar3;
    } while (iVar6 != 0x80);
    iVar4 = iVar4 + 1;
    pEVar5 = pEVar5 + 0x80;
  } while (iVar4 != 0x19);
  *(undefined2 *)(this + 0xfd5) = 0;
  this[0xfda] = (ExynosCameraPipe)0x0;
  *(undefined4 *)(this + 0xfb8) = 0;
  *(undefined4 *)(this + 0xffc) = 0;
  *(undefined4 *)(this + 0xfec) = 0;
  *(undefined4 *)(this + 0xff0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xff4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xff8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __aeabi_memclr(this + 0x1ac,0x100);
  this[0xfd9] = (ExynosCameraPipe)0x1;
  __aeabi_memclr(this + 0x10f4,0x4c);
  __aeabi_memclr(this + 0x1004,0xf0);
  *(undefined4 *)(this + 0x1140) = 0;
  *(undefined4 *)(this + 0x1144) = 0;
  *(undefined4 *)(this + 0x1148) = 0;
  *(undefined2 *)(this + 0xfd7) = 0;
  return;
}



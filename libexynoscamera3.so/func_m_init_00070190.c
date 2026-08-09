/* Function: m_init   @   00070190 */
/* Signature: undefined __thiscall m_init(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_init() */

void __thiscall android::ExynosCameraPipe::m_init(ExynosCameraPipe *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  ExynosCameraPipe *pEVar6;
  int iVar7;
  ExynosCameraPipe *pEVar8;
  
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0xffffffff;
  iVar5 = 0;
  do {
    iVar7 = iVar5 + 4;
    *(undefined4 *)(this + iVar5 + 0x78) = 0;
    *(undefined4 *)(this + iVar5 + 0xdc) = 0xffffffff;
    *(undefined4 *)(this + iVar5 + 0x140) = 0xffffffff;
    *(undefined4 *)(this + iVar5 + 8) = 0;
    iVar5 = iVar7;
  } while (iVar7 != 100);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = 0;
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
  pEVar6 = this + 0x338;
  do {
    iVar7 = 0;
    do {
      pEVar8 = this + iVar7 + 0x2b8;
      *(undefined4 *)pEVar8 = 0;
      *(undefined4 *)(pEVar8 + 4) = uVar1;
      *(undefined4 *)(pEVar8 + 8) = uVar2;
      *(undefined4 *)(pEVar8 + 0xc) = uVar3;
      pEVar8 = pEVar6 + iVar7;
      iVar7 = iVar7 + 0x10;
      *(undefined4 *)pEVar8 = 0;
      *(undefined4 *)(pEVar8 + 4) = uVar1;
      *(undefined4 *)(pEVar8 + 8) = uVar2;
      *(undefined4 *)(pEVar8 + 0xc) = uVar3;
    } while (iVar7 != 0x80);
    iVar5 = iVar5 + 1;
    pEVar6 = pEVar6 + 0x80;
  } while (iVar5 != 0x19);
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
  *(undefined2 *)(this + 0xfd7) = 0;
  uVar4 = DAT_00070268;
  *(undefined8 *)(this + 0x1140) = DAT_00070260;
  *(undefined8 *)(this + 0x1148) = uVar4;
  return;
}



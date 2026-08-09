/* Function: ExynosCameraNodeJpegHAL   @   0004fd48 */
/* Signature: undefined __thiscall ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL * this) */

/* android::ExynosCameraNodeJpegHAL::ExynosCameraNodeJpegHAL() */

ExynosCameraNodeJpegHAL * __thiscall
android::ExynosCameraNodeJpegHAL::ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  ExynosCameraNode::ExynosCameraNode((ExynosCameraNode *)(this + 0x3a4));
  iVar5 = *(int *)(DAT_00050010 + 0x4fd60);
  *(int *)(this + 0x3a4) = iVar5 + 0x194;
  *(int *)this = iVar5 + 0xc;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + 0xc));
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + 0x80));
  __aeabi_memclr(this + *(int *)(*(int *)this + -0xc) + 0x12,0x100);
  __aeabi_memclr(this + *(int *)(*(int *)this + -0xc) + 0x112,0x100);
  __aeabi_memclr(this + *(int *)(*(int *)this + -0xc) + 0x224,0xcc);
  uVar7 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + iVar5 + 0x300) = 0;
  *(undefined4 *)(this + iVar5 + 0x2f0) = 0;
  *(undefined4 *)(this + iVar5 + 0x2f4) = uVar8;
  *(undefined4 *)(this + iVar5 + 0x2f8) = uVar9;
  *(undefined4 *)(this + iVar5 + 0x2fc) = uVar10;
  __aeabi_memclr(this + 0x2ec,0xb8);
  iVar6 = 0x350;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x21c) = 0xffffffff;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x228) = 0xffffffff;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x22c) = 0xffffffff;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x230) = 0xffffffff;
  this[*(int *)(*(int *)this + -0xc) + 0x2dc] = (ExynosCameraNodeJpegHAL)0xff;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x238) = 7;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2f0) = 0xffffffff;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2f8) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2f4) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x304) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x30c) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x308) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x310) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x314) = 0;
  this[*(int *)(*(int *)this + -0xc) + 0x10] = (ExynosCameraNodeJpegHAL)0x0;
  this[*(int *)(*(int *)this + -0xc) + 0x11] = (ExynosCameraNodeJpegHAL)0x0;
  iVar5 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + iVar5 + 0x328) = uVar7;
  *(undefined4 *)(this + iVar5 + 0x32c) = uVar8;
  *(undefined4 *)(this + iVar5 + 0x330) = uVar9;
  *(undefined4 *)(this + iVar5 + 0x334) = uVar10;
  *(undefined4 *)(this + iVar5 + 0x318) = uVar7;
  *(undefined4 *)(this + iVar5 + 0x31c) = uVar8;
  *(undefined4 *)(this + iVar5 + 800) = uVar9;
  *(undefined4 *)(this + iVar5 + 0x324) = uVar10;
  this[*(int *)(*(int *)this + -0xc) + 0x33c] = (ExynosCameraNodeJpegHAL)0x0;
  this[*(int *)(*(int *)this + -0xc) + 0x33d] = (ExynosCameraNodeJpegHAL)0x0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x340) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d0) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214) = 0;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x218) = 0xffffffff;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x220) = 0xffffffff;
  iVar5 = *(int *)(*(int *)this + -0xc);
  do {
    *(undefined4 *)(this + iVar6 + iVar5) = 0xffffffff;
    uVar4 = DAT_00050008;
    uVar3 = DAT_00050000;
    uVar2 = DAT_0004ffd8;
    uVar1 = DAT_0004ffd0;
    iVar6 = iVar6 + 0x74;
    iVar5 = *(int *)(*(int *)this + -0xc);
  } while (iVar6 != 0x11d0);
  *(undefined4 *)(this + iVar5 + 0x11d4) = 0;
  *(undefined2 *)(this + 0x1aa) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x1a2) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x19a) = 0x20000;
  *(undefined4 *)(this + 0x19e) = 0x10000;
  *(undefined4 *)(this + 0x1a6) = 0;
  *(undefined8 *)(this + 0x1d0) = uVar3;
  *(undefined8 *)(this + 0x1d8) = uVar4;
  *(undefined8 *)(this + 0x1e0) = uVar3;
  *(undefined8 *)(this + 0x1e8) = uVar4;
  *(undefined8 *)(this + 0x1f0) = uVar1;
  *(undefined8 *)(this + 0x1f8) = uVar2;
  uVar2 = DAT_0004ffe8;
  uVar1 = DAT_0004ffe0;
  this[0x214] = (ExynosCameraNodeJpegHAL)0x0;
  *(undefined4 *)(this + 0x200) = 100;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 1;
  uVar4 = DAT_0004fff8;
  uVar3 = DAT_0004fff0;
  *(undefined8 *)(this + 0x218) = DAT_0004fff0;
  *(undefined8 *)(this + 0x220) = uVar4;
  *(undefined8 *)(this + 0x228) = uVar3;
  *(undefined8 *)(this + 0x230) = uVar4;
  *(undefined8 *)(this + 600) = uVar3;
  *(undefined8 *)(this + 0x260) = uVar4;
  *(undefined8 *)(this + 0x248) = uVar3;
  *(undefined8 *)(this + 0x250) = uVar4;
  *(undefined8 *)(this + 0x238) = uVar3;
  *(undefined8 *)(this + 0x240) = uVar4;
  *(undefined8 *)(this + 0x2d8) = uVar1;
  *(undefined8 *)(this + 0x2e0) = uVar2;
  *(undefined4 *)(this + 0x2e8) = 0x60002;
  return this;
}



/* Function: ExynosSensorIMX258   @   000c8da8 */
/* Signature: undefined __thiscall ExynosSensorIMX258(ExynosSensorIMX258 * this) */

/* android::ExynosSensorIMX258::ExynosSensorIMX258() */

void __thiscall android::ExynosSensorIMX258::ExynosSensorIMX258(ExynosSensorIMX258 *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar11 = ExynosSensorIMX258Base::ExynosSensorIMX258Base((ExynosSensorIMX258Base *)this);
  uVar9 = DAT_000c8f34;
  uVar8 = DAT_000c8f28;
  uVar7 = DAT_000c8f20;
  uVar6 = DAT_000c8f18;
  uVar5 = DAT_000c8f10;
  uVar4 = DAT_000c8f08;
  uVar3 = DAT_000c8f00;
  uVar2 = DAT_000c8ef8;
  uVar1 = DAT_000c8ef0;
  uVar12 = DAT_000c8f30 + 0xc8dd0;
  iVar13 = DAT_000c8f38 + 0xc8de4;
  *(undefined4 *)(iVar11 + 0xac) = 0x780;
  *(undefined4 *)(iVar11 + 0xb0) = 0x438;
  *(undefined8 *)(iVar11 + 0xec) = uVar1;
  *(undefined8 *)(iVar11 + 0xf4) = uVar2;
  *(undefined8 *)(iVar11 + 0xfc) = uVar5;
  *(undefined8 *)(iVar11 + 0x104) = uVar6;
  *(undefined8 *)(iVar11 + 0x124) = uVar3;
  *(undefined8 *)(iVar11 + 300) = uVar4;
  *(undefined4 *)(iVar11 + 0x10c) = 0x42433333;
  *(undefined1 *)(iVar11 + 0x9f9) = 0;
  *(undefined1 *)(iVar11 + 0xb2c) = 1;
  *(undefined4 *)(iVar11 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar11 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar11 + 0x20c) = 0x1b;
  *(undefined4 *)(iVar11 + 0x120) = 0x421d999a;
  *(undefined8 *)(iVar11 + 0xac8) = uVar7;
  *(undefined8 *)(iVar11 + 0xad0) = uVar8;
  *(undefined4 *)(iVar11 + 0xadc) = 2;
  *(undefined4 *)(iVar11 + 0xae0) = 2;
  iVar10 = DAT_000c8f3c;
  *(undefined4 *)(iVar11 + 0xb04) = 0;
  *(int *)(iVar11 + 0xb10) = iVar10 + 0xc8e52;
  *(int *)(iVar11 + 0xb14) = DAT_000c8f40 + 0xc8e5a;
  *(int *)(iVar11 + 0xb1c) = DAT_000c8f44 + 0xc8e62;
  *(undefined4 *)(iVar11 + 0x9fc) = 10;
  *(undefined4 *)(iVar11 + 0xa04) = 0xe;
  *(undefined4 *)(iVar11 + 0xa14) = 10;
  *(undefined4 *)(iVar11 + 0xa1c) = 0xe;
  *(undefined4 *)(iVar11 + 0xa24) = 5;
  *(undefined4 *)(iVar11 + 0xa28) = 0xb;
  *(undefined4 *)(iVar11 + 0xa30) = 1;
  *(ulonglong *)(iVar11 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar12 & 0xffff;
  *(ulonglong *)(iVar11 + 0xafc) = CONCAT44(uVar9,iVar13);
  *(undefined4 *)(iVar11 + 0xa44) = 6;
  *(undefined4 *)(iVar11 + 0xa3c) = 7;
  *(int *)(iVar11 + 0xa50) = DAT_000c8f4c + 0xc8ea8;
  *(int *)(iVar11 + 0xa58) = DAT_000c8f50 + 0xc8eb0;
  *(int *)(iVar11 + 0xa68) = DAT_000c8f54 + 0xc8eb8;
  *(int *)(iVar11 + 0xa70) = DAT_000c8f58 + 0xc8ec0;
  *(int *)(iVar11 + 0xa7c) = DAT_000c8f5c + 0xc8ec8;
  *(int *)(iVar11 + 0xa80) = DAT_000c8f60 + 0xc8ed0;
  *(int *)(iVar11 + 0xa88) = DAT_000c8f64 + 0xc8ed8;
  *(int *)(iVar11 + 0xa90) = DAT_000c8f68 + 0xc8ee0;
  *(int *)(iVar11 + 0xa98) = DAT_000c8f6c + 0xc8ee8;
  return;
}



/* Function: ExynosSensorS5K3M3   @   000c8f70 */
/* Signature: undefined __thiscall ExynosSensorS5K3M3(ExynosSensorS5K3M3 * this) */

/* android::ExynosSensorS5K3M3::ExynosSensorS5K3M3() */

void __thiscall android::ExynosSensorS5K3M3::ExynosSensorS5K3M3(ExynosSensorS5K3M3 *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar8 = ExynosSensorS5K3M3Base::ExynosSensorS5K3M3Base((ExynosSensorS5K3M3Base *)this);
  uVar7 = DAT_000c9138;
  uVar5 = DAT_000c9130;
  uVar4 = DAT_000c9128;
  uVar3 = DAT_000c9100;
  uVar2 = DAT_000c90f8;
  uVar1 = DAT_000c90f0;
  iVar9 = DAT_000c913c + 0xc8f86;
  uVar10 = DAT_000c9140 + 0xc8f90;
  *(undefined8 *)(iVar8 + 0xbc) = DAT_000c90e8;
  *(undefined8 *)(iVar8 + 0xc4) = uVar1;
  *(undefined8 *)(iVar8 + 0xac) = uVar4;
  *(undefined8 *)(iVar8 + 0xb4) = uVar5;
  uVar4 = DAT_000c9110;
  uVar1 = DAT_000c9108;
  *(undefined4 *)(iVar8 + 0xcc) = 0x10;
  *(undefined4 *)(iVar8 + 0xd0) = 10;
  uVar6 = DAT_000c9120;
  uVar5 = DAT_000c9118;
  *(undefined8 *)(iVar8 + 0xec) = uVar2;
  *(undefined8 *)(iVar8 + 0xf4) = uVar3;
  *(undefined8 *)(iVar8 + 0xfc) = uVar5;
  *(undefined8 *)(iVar8 + 0x104) = uVar6;
  *(undefined4 *)(iVar8 + 0x10c) = 0x42433333;
  *(undefined1 *)(iVar8 + 0x9f9) = 0;
  *(undefined1 *)(iVar8 + 0xb2c) = 1;
  *(undefined4 *)(iVar8 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar8 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar8 + 0x20c) = 0x1c;
  *(undefined4 *)(iVar8 + 0x120) = 0x42990000;
  *(undefined4 *)(iVar8 + 0x124) = 0;
  *(undefined4 *)(iVar8 + 0x128) = 0;
  *(undefined4 *)(iVar8 + 300) = 0xb9;
  *(undefined4 *)(iVar8 + 0x130) = 100;
  *(undefined4 *)(iVar8 + 0x284) = 0x1f;
  *(undefined4 *)(iVar8 + 0x288) = 4000;
  *(undefined4 *)(iVar8 + 0xaa8) = 1;
  *(undefined4 *)(iVar8 + 0xaac) = 0x2137;
  *(undefined4 *)(iVar8 + 0xab0) = 1;
  *(undefined4 *)(iVar8 + 0xab4) = 10;
  *(undefined4 *)(iVar8 + 0xadc) = 2;
  *(undefined4 *)(iVar8 + 0xae0) = 2;
  *(undefined8 *)(iVar8 + 0xac8) = uVar1;
  *(undefined8 *)(iVar8 + 0xad0) = uVar4;
  *(int *)(iVar8 + 0xb10) = DAT_000c9144 + 0xc9048;
  *(int *)(iVar8 + 0xb14) = DAT_000c9148 + 0xc9050;
  *(int *)(iVar8 + 0xb1c) = DAT_000c914c + 0xc9058;
  *(undefined4 *)(iVar8 + 0xa00) = 10;
  *(undefined4 *)(iVar8 + 0xa0c) = 0xf;
  *(ulonglong *)(iVar8 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar10 & 0xffff;
  *(ulonglong *)(iVar8 + 0xafc) = CONCAT44(uVar7,iVar9);
  *(undefined4 *)(iVar8 + 0xa18) = 0xc;
  *(undefined4 *)(iVar8 + 0xa20) = 0xe;
  *(undefined4 *)(iVar8 + 0xa24) = 5;
  *(undefined4 *)(iVar8 + 0xa2c) = 0xb;
  *(undefined4 *)(iVar8 + 0xa34) = 1;
  *(undefined4 *)(iVar8 + 0xa40) = 7;
  iVar9 = DAT_000c9154;
  *(undefined4 *)(iVar8 + 0xa48) = 5;
  *(int *)(iVar8 + 0xa54) = iVar9 + 0xc90a0;
  *(int *)(iVar8 + 0xa60) = DAT_000c9158 + 0xc90a8;
  *(int *)(iVar8 + 0xa6c) = DAT_000c915c + 0xc90b0;
  *(int *)(iVar8 + 0xa74) = DAT_000c9160 + 0xc90b8;
  *(int *)(iVar8 + 0xa7c) = DAT_000c9164 + 0xc90c0;
  *(int *)(iVar8 + 0xa84) = DAT_000c9168 + 0xc90c8;
  *(int *)(iVar8 + 0xa8c) = DAT_000c916c + 0xc90d0;
  *(int *)(iVar8 + 0xa94) = DAT_000c9170 + 0xc90d8;
  *(int *)(iVar8 + 0xa9c) = DAT_000c9174 + 0xc90e0;
  return;
}



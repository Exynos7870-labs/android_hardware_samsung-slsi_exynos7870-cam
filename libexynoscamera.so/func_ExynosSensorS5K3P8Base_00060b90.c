/* Function: ExynosSensorS5K3P8Base   @   00060b90 */
/* Signature: undefined __thiscall ExynosSensorS5K3P8Base(ExynosSensorS5K3P8Base * this, int param_1) */

/* android::ExynosSensorS5K3P8Base::ExynosSensorS5K3P8Base(int) */

void __thiscall
android::ExynosSensorS5K3P8Base::ExynosSensorS5K3P8Base(ExynosSensorS5K3P8Base *this,int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar12 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar11 = DAT_00060e90;
  uVar4 = DAT_00060e88;
  uVar10 = DAT_00060e80;
  uVar9 = DAT_00060e78;
  uVar8 = DAT_00060e70;
  uVar7 = DAT_00060e68;
  uVar6 = DAT_00060e60;
  uVar5 = DAT_00060e58;
  uVar3 = DAT_00060e40;
  uVar2 = DAT_00060e38;
  uVar1 = DAT_00060e30;
  uVar13 = DAT_00060e98 + 0x60ba6;
  uVar15 = DAT_00060e9c + 0x60bcc;
  *(undefined8 *)(iVar12 + 0xbc) = DAT_00060e28;
  *(undefined8 *)(iVar12 + 0xc4) = uVar1;
  *(undefined8 *)(iVar12 + 0xac) = uVar4;
  *(undefined8 *)(iVar12 + 0xb4) = uVar11;
  *(undefined4 *)(iVar12 + 0xcc) = 0x10;
  *(undefined4 *)(iVar12 + 0xd0) = 10;
  uVar4 = DAT_00060e50;
  uVar1 = DAT_00060e48;
  *(undefined8 *)(iVar12 + 0xe4) = uVar2;
  *(undefined8 *)(iVar12 + 0xec) = uVar3;
  *(undefined4 *)(iVar12 + 0xf4) = 0x168;
  *(undefined4 *)(iVar12 + 0xf8) = 100;
  *(undefined8 *)(iVar12 + 0x124) = uVar9;
  *(undefined8 *)(iVar12 + 300) = uVar10;
  *(undefined8 *)(iVar12 + 0xfc) = uVar1;
  *(undefined8 *)(iVar12 + 0x104) = uVar4;
  *(undefined4 *)(iVar12 + 0x10c) = 0x42700000;
  *(undefined2 *)(iVar12 + 0x280) = 1;
  *(undefined4 *)(iVar12 + 0x110) = 0x42700000;
  *(undefined4 *)(iVar12 + 0x114) = 0x42380000;
  *(undefined4 *)(iVar12 + 0x20c) = 0x1b;
  *(undefined4 *)(iVar12 + 0x120) = 0x421c0000;
  *(undefined4 *)(iVar12 + 0x134) = 1;
  *(undefined4 *)(iVar12 + 0x138) = 0x1e;
  *(undefined4 *)(iVar12 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0x140) = 0x14;
  *(undefined4 *)(iVar12 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar12 + 0x95c) = 0x10;
  *(undefined4 *)(iVar12 + 0x284) = 400;
  *(undefined4 *)(iVar12 + 0x288) = 4000;
  *(undefined4 *)(iVar12 + 0x154) = 1;
  *(undefined4 *)(iVar12 + 0x158) = 0;
  *(undefined4 *)(iVar12 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar12 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar12 + 0xaa8) = 1;
  *(undefined4 *)(iVar12 + 0xaac) = 0x2017;
  *(undefined2 *)(iVar12 + 0x9f8) = 0x101;
  uVar16 = 0xe7;
  if (param_1 == 1) {
    uVar16 = 10;
  }
  *(undefined4 *)(iVar12 + 0xab4) = uVar16;
  uVar16 = 1;
  if (param_1 != 1) {
    uVar16 = 0x17;
  }
  *(undefined4 *)(iVar12 + 0xab0) = uVar16;
  *(undefined4 *)(iVar12 + 0xab8) = 1;
  *(undefined4 *)(iVar12 + 0xabc) = 0x37;
  *(undefined8 *)(iVar12 + 0x9d8) = uVar7;
  *(undefined8 *)(iVar12 + 0x9e0) = uVar8;
  *(undefined8 *)(iVar12 + 0x9e8) = uVar5;
  *(undefined8 *)(iVar12 + 0x9f0) = uVar6;
  *(undefined4 *)(iVar12 + 0xac8) = 7;
  *(undefined4 *)(iVar12 + 0xacc) = 7;
  *(undefined4 *)(iVar12 + 0xad0) = 7;
  *(undefined4 *)(iVar12 + 0xad4) = 4;
  *(undefined4 *)(iVar12 + 0xadc) = 1;
  *(undefined4 *)(iVar12 + 0xae0) = 3;
  *(undefined4 *)(iVar12 + 0xaf0) = 3;
  *(int *)(iVar12 + 0xb04) = DAT_00060ea8 + 0x60d0a;
  *(int *)(iVar12 + 0xb1c) = DAT_00060eac + 0x60d12;
  *(int *)(iVar12 + 0xb10) = DAT_00060eb0 + 0x60d1a;
  *(ulonglong *)(iVar12 + 0xaf4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar13 & 0xffff;
  *(ulonglong *)(iVar12 + 0xafc) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(undefined1 *)(iVar12 + 0xb2c) = 1;
  iVar14 = DAT_00060eb4 + 0x60d2e;
  *(int *)(iVar12 + 0xb28) = iVar14;
  *(int *)(iVar12 + 0xb14) = iVar14;
  if (param_1 == 1) {
    *(undefined4 *)(iVar12 + 0xa0c) = 0xd;
    *(undefined4 *)(iVar12 + 0xa00) = 0xb;
    *(undefined4 *)(iVar12 + 0xa18) = 0xd;
    *(undefined4 *)(iVar12 + 0xa20) = 0x15;
    *(undefined4 *)(iVar12 + 0xa24) = 4;
    *(undefined4 *)(iVar12 + 0xa2c) = 0xc;
    *(undefined4 *)(iVar12 + 0xa34) = 0;
    *(undefined4 *)(iVar12 + 0xa40) = 6;
    *(undefined4 *)(iVar12 + 0xa48) = 5;
    *(int *)(iVar12 + 0xa54) = DAT_00060ed8 + 0x60d6e;
    *(int *)(iVar12 + 0xa60) = DAT_00060edc + 0x60d76;
    *(int *)(iVar12 + 0xa6c) = DAT_00060ee0 + 0x60d7e;
    *(int *)(iVar12 + 0xa74) = DAT_00060ee4 + 0x60d86;
    *(int *)(iVar12 + 0xa84) = DAT_00060ee8 + 0x60d8e;
    *(int *)(iVar12 + 0xa8c) = DAT_00060eec + 0x60d96;
    *(int *)(iVar12 + 0xa94) = DAT_00060ef0 + 0x60d9e;
    *(int *)(iVar12 + 0xa9c) = DAT_00060ef4 + 0x60da6;
  }
  else {
    *(undefined4 *)(iVar12 + 0xa04) = 0xd;
    *(undefined4 *)(iVar12 + 0x9fc) = 0xb;
    *(undefined4 *)(iVar12 + 0xa14) = 0xd;
    *(undefined4 *)(iVar12 + 0xa1c) = 0x15;
    *(undefined4 *)(iVar12 + 0xa24) = 4;
    *(undefined4 *)(iVar12 + 0xa28) = 0xc;
    *(undefined4 *)(iVar12 + 0xa30) = 0;
    *(undefined4 *)(iVar12 + 0xa3c) = 6;
    *(undefined4 *)(iVar12 + 0xa44) = 5;
    *(int *)(iVar12 + 0xa50) = DAT_00060eb8 + 0x60dde;
    *(int *)(iVar12 + 0xa58) = DAT_00060ebc + 0x60de6;
    *(int *)(iVar12 + 0xa68) = DAT_00060ec0 + 0x60dee;
    *(int *)(iVar12 + 0xa70) = DAT_00060ec4 + 0x60df6;
    *(int *)(iVar12 + 0xa80) = DAT_00060ec8 + 0x60dfe;
    *(int *)(iVar12 + 0xa88) = DAT_00060ecc + 0x60e06;
    *(int *)(iVar12 + 0xa90) = DAT_00060ed0 + 0x60e0e;
    *(int *)(iVar12 + 0xa98) = DAT_00060ed4 + 0x60e16;
  }
  *(int *)(iVar12 + 0xa7c) = DAT_00060ef8 + 0x60e1e;
  return;
}



/* Function: ExynosSensorS5K2P6Base   @   0005c7d8 */
/* Signature: undefined __thiscall ExynosSensorS5K2P6Base(ExynosSensorS5K2P6Base * this, int param_1) */

/* android::ExynosSensorS5K2P6Base::ExynosSensorS5K2P6Base(int) */

void __thiscall
android::ExynosSensorS5K2P6Base::ExynosSensorS5K2P6Base(ExynosSensorS5K2P6Base *this,int param_1)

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
  int iVar11;
  int iVar12;
  
  iVar12 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar6 = DAT_0005ca68;
  uVar5 = DAT_0005ca60;
  uVar4 = DAT_0005ca58;
  uVar3 = DAT_0005ca50;
  uVar2 = DAT_0005ca48;
  uVar1 = DAT_0005ca40;
  *(undefined8 *)(iVar12 + 0xbc) = DAT_0005ca40;
  *(undefined8 *)(iVar12 + 0xc4) = uVar2;
  uVar10 = DAT_0005ca98;
  uVar9 = DAT_0005ca90;
  uVar8 = DAT_0005ca88;
  uVar7 = DAT_0005ca80;
  *(undefined8 *)(iVar12 + 0xac) = uVar1;
  *(undefined8 *)(iVar12 + 0xb4) = uVar2;
  *(undefined4 *)(iVar12 + 0xcc) = 0;
  *(undefined4 *)(iVar12 + 0xd0) = 0;
  *(undefined8 *)(iVar12 + 0xe4) = uVar9;
  *(undefined8 *)(iVar12 + 0xec) = uVar10;
  *(undefined4 *)(iVar12 + 0xf4) = 0x189;
  *(undefined4 *)(iVar12 + 0xf8) = 100;
  *(undefined8 *)(iVar12 + 0x124) = uVar3;
  *(undefined8 *)(iVar12 + 300) = uVar4;
  uVar2 = DAT_0005ca78;
  uVar1 = DAT_0005ca70;
  *(undefined8 *)(iVar12 + 0xfc) = uVar7;
  *(undefined8 *)(iVar12 + 0x104) = uVar8;
  *(undefined4 *)(iVar12 + 0x10c) = 0x42760000;
  *(undefined2 *)(iVar12 + 0x280) = 1;
  *(undefined4 *)(iVar12 + 0x110) = 0x42760000;
  *(undefined4 *)(iVar12 + 0x114) = 0x42600000;
  *(undefined4 *)(iVar12 + 0x20c) = 0x1a;
  *(undefined4 *)(iVar12 + 0x120) = 0x424acccd;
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
  *(undefined2 *)(iVar12 + 0x9f8) = 1;
  *(undefined4 *)(iVar12 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar12 + 0xaa8) = 1;
  *(undefined4 *)(iVar12 + 0xaac) = 0x2017;
  *(undefined4 *)(iVar12 + 0xab0) = 0x17;
  *(undefined4 *)(iVar12 + 0xab8) = 1;
  *(undefined4 *)(iVar12 + 0xabc) = 0x37;
  *(undefined8 *)(iVar12 + 0x9d8) = uVar5;
  *(undefined8 *)(iVar12 + 0x9e0) = uVar6;
  *(undefined8 *)(iVar12 + 0x9e8) = uVar1;
  *(undefined8 *)(iVar12 + 0x9f0) = uVar2;
  *(undefined4 *)(iVar12 + 0xac8) = 9;
  *(undefined4 *)(iVar12 + 0xacc) = 9;
  *(undefined4 *)(iVar12 + 0xad0) = 9;
  *(undefined4 *)(iVar12 + 0xad4) = 4;
  *(undefined4 *)(iVar12 + 0xaf0) = 3;
  *(undefined4 *)(iVar12 + 0xae0) = 3;
  *(int *)(iVar12 + 0xaf4) = DAT_0005caa0 + 0x5c918;
  *(int *)(iVar12 + 0xaf8) = DAT_0005caa4 + 0x5c920;
  *(int *)(iVar12 + 0xafc) = DAT_0005caa8 + 0x5c928;
  *(int *)(iVar12 + 0xb1c) = DAT_0005caac + 0x5c930;
  *(int *)(iVar12 + 0xb28) = DAT_0005cab0 + 0x5c938;
  iVar11 = DAT_0005cab4;
  *(undefined1 *)(iVar12 + 0xb2c) = 1;
  *(int *)(iVar12 + 0xb14) = iVar11 + 0x5c944;
  if (param_1 == 1) {
    *(undefined4 *)(iVar12 + 0xa00) = 0xb;
    *(undefined4 *)(iVar12 + 0xab4) = 10;
    *(undefined4 *)(iVar12 + 0xa0c) = 0xe;
    *(undefined4 *)(iVar12 + 0xa18) = 0x13;
    *(undefined4 *)(iVar12 + 0xa20) = 0x14;
    *(undefined4 *)(iVar12 + 0xa24) = 4;
    *(undefined4 *)(iVar12 + 0xa2c) = 0xc;
    *(undefined4 *)(iVar12 + 0xa34) = 1;
    *(undefined4 *)(iVar12 + 0xa40) = 8;
    *(undefined4 *)(iVar12 + 0xa48) = 5;
    *(int *)(iVar12 + 0xa54) = DAT_0005cad8 + 0x5c986;
    *(int *)(iVar12 + 0xa60) = DAT_0005cadc + 0x5c98e;
    *(int *)(iVar12 + 0xa6c) = DAT_0005cae0 + 0x5c996;
    *(int *)(iVar12 + 0xa74) = DAT_0005cae4 + 0x5c99e;
    *(int *)(iVar12 + 0xa84) = DAT_0005cae8 + 0x5c9a6;
    *(int *)(iVar12 + 0xa8c) = DAT_0005caec + 0x5c9ae;
    *(int *)(iVar12 + 0xa94) = DAT_0005caf0 + 0x5c9b6;
    *(int *)(iVar12 + 0xa9c) = DAT_0005caf4 + 0x5c9be;
  }
  else {
    *(undefined4 *)(iVar12 + 0x9fc) = 0xb;
    *(undefined4 *)(iVar12 + 0xab4) = 0xe7;
    *(undefined4 *)(iVar12 + 0xa04) = 0xe;
    *(undefined4 *)(iVar12 + 0xa14) = 0x13;
    *(undefined4 *)(iVar12 + 0xa1c) = 0x14;
    *(undefined4 *)(iVar12 + 0xa24) = 4;
    *(undefined4 *)(iVar12 + 0xa28) = 0xc;
    *(undefined4 *)(iVar12 + 0xa30) = 1;
    *(undefined4 *)(iVar12 + 0xa3c) = 8;
    *(undefined4 *)(iVar12 + 0xa44) = 5;
    *(int *)(iVar12 + 0xa50) = DAT_0005cab8 + 0x5c9fc;
    *(int *)(iVar12 + 0xa58) = DAT_0005cabc + 0x5ca04;
    *(int *)(iVar12 + 0xa68) = DAT_0005cac0 + 0x5ca0c;
    *(int *)(iVar12 + 0xa70) = DAT_0005cac4 + 0x5ca14;
    *(int *)(iVar12 + 0xa80) = DAT_0005cac8 + 0x5ca1c;
    *(int *)(iVar12 + 0xa88) = DAT_0005cacc + 0x5ca24;
    *(int *)(iVar12 + 0xa90) = DAT_0005cad0 + 0x5ca2c;
    *(int *)(iVar12 + 0xa98) = DAT_0005cad4 + 0x5ca34;
  }
  *(int *)(iVar12 + 0xa7c) = DAT_0005caf8 + 0x5ca3c;
  return;
}



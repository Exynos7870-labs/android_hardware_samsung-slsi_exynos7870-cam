/* Function: ExynosSensorS5K2P8Base   @   0005c6b0 */
/* Signature: undefined __thiscall ExynosSensorS5K2P8Base(ExynosSensorS5K2P8Base * this) */

/* android::ExynosSensorS5K2P8Base::ExynosSensorS5K2P8Base() */

void __thiscall
android::ExynosSensorS5K2P8Base::ExynosSensorS5K2P8Base(ExynosSensorS5K2P8Base *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  *(undefined4 *)(iVar1 + 0x284) = 400;
  *(undefined4 *)(iVar1 + 0x288) = 4000;
  bVar5 = *(char *)(iVar1 + 0x9f9) == '\0';
  *(undefined4 *)(iVar1 + 0xaa8) = 0x1737;
  *(undefined4 *)(iVar1 + 0xaac) = 0x100;
  iVar3 = DAT_0005c7ac;
  iVar4 = DAT_0005c7a8;
  if (bVar5) {
    *(undefined4 *)(iVar1 + 0xac8) = 7;
    iVar4 = iVar4 + 0x5c718;
    iVar3 = iVar3 + 0x5c71a;
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
    iVar3 = 0;
    *(undefined4 *)(iVar1 + 0xad0) = 0;
    iVar4 = 0;
    *(undefined4 *)(iVar1 + 0xac8) = 0;
    *(undefined4 *)(iVar1 + 0xadc) = 0;
    *(undefined4 *)(iVar1 + 0xae0) = 0;
    *(undefined4 *)(iVar1 + 0xafc) = 0;
    *(undefined4 *)(iVar1 + 0xb00) = 0;
    *(undefined4 *)(iVar1 + 0xb10) = 0;
    *(undefined4 *)(iVar1 + 0xb14) = 0;
  }
  *(bool *)(iVar1 + 0xb2c) = bVar5;
  *(undefined4 *)(iVar1 + 0xacc) = uVar2;
  *(int *)(iVar1 + 0xaf4) = iVar3;
  *(int *)(iVar1 + 0xaf8) = iVar4;
  *(undefined4 *)(iVar1 + 0x9fc) = 0x12;
  *(undefined4 *)(iVar1 + 0xa04) = 10;
  *(undefined4 *)(iVar1 + 0xa14) = 0xe;
  *(undefined4 *)(iVar1 + 0xa1c) = 0x10;
  *(undefined4 *)(iVar1 + 0xa24) = 4;
  *(undefined4 *)(iVar1 + 0xa28) = 0xd;
  *(undefined4 *)(iVar1 + 0xa30) = 2;
  *(undefined4 *)(iVar1 + 0xa3c) = 5;
  *(undefined4 *)(iVar1 + 0xa44) = 5;
  *(int *)(iVar1 + 0xa50) = DAT_0005c7b0 + 0x5c764;
  *(int *)(iVar1 + 0xa58) = DAT_0005c7b4 + 0x5c76c;
  *(int *)(iVar1 + 0xa68) = DAT_0005c7b8 + 0x5c774;
  *(int *)(iVar1 + 0xa70) = DAT_0005c7bc + 0x5c77c;
  *(int *)(iVar1 + 0xa7c) = DAT_0005c7c0 + 0x5c784;
  *(int *)(iVar1 + 0xa80) = DAT_0005c7c4 + 0x5c78c;
  *(int *)(iVar1 + 0xa90) = DAT_0005c7c8 + 0x5c794;
  *(int *)(iVar1 + 0xa88) = DAT_0005c7cc + 0x5c79c;
  *(int *)(iVar1 + 0xa98) = DAT_0005c7d0 + 0x5c7a4;
  return;
}



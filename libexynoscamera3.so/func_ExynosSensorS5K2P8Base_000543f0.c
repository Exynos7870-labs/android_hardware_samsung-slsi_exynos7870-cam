/* Function: ExynosSensorS5K2P8Base   @   000543f0 */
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
  *(undefined4 *)(iVar1 + 500) = 0x1f;
  *(undefined4 *)(iVar1 + 0x1f8) = 4000;
  bVar5 = *(char *)(iVar1 + 0x3a9) == '\0';
  *(undefined4 *)(iVar1 + 0x458) = 0x137;
  *(undefined4 *)(iVar1 + 0x45c) = 0x100;
  iVar3 = DAT_000544e8;
  iVar4 = DAT_000544e4;
  if (bVar5) {
    *(undefined4 *)(iVar1 + 0x478) = 7;
    iVar4 = iVar4 + 0x54456;
    iVar3 = iVar3 + 0x54458;
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
    iVar3 = 0;
    *(undefined4 *)(iVar1 + 0x480) = 0;
    iVar4 = 0;
    *(undefined4 *)(iVar1 + 0x478) = 0;
    *(undefined4 *)(iVar1 + 0x48c) = 0;
    *(undefined4 *)(iVar1 + 0x490) = 0;
    *(undefined4 *)(iVar1 + 0x4ac) = 0;
    *(undefined4 *)(iVar1 + 0x4b0) = 0;
    *(undefined4 *)(iVar1 + 0x4c0) = 0;
    *(undefined4 *)(iVar1 + 0x4c4) = 0;
  }
  *(bool *)(iVar1 + 0x4dc) = bVar5;
  *(undefined4 *)(iVar1 + 0x47c) = uVar2;
  *(int *)(iVar1 + 0x4a4) = iVar3;
  *(int *)(iVar1 + 0x4a8) = iVar4;
  *(undefined4 *)(iVar1 + 0x3ac) = 0x12;
  *(undefined4 *)(iVar1 + 0x3b4) = 10;
  *(undefined4 *)(iVar1 + 0x3c4) = 0xe;
  *(undefined4 *)(iVar1 + 0x3cc) = 0x10;
  *(undefined4 *)(iVar1 + 0x3d4) = 4;
  *(undefined4 *)(iVar1 + 0x3d8) = 0xd;
  *(undefined4 *)(iVar1 + 0x3e0) = 2;
  *(undefined4 *)(iVar1 + 0x3ec) = 5;
  *(undefined4 *)(iVar1 + 0x3f4) = 5;
  *(int *)(iVar1 + 0x400) = DAT_000544ec + 0x5449e;
  *(int *)(iVar1 + 0x408) = DAT_000544f0 + 0x544a6;
  *(int *)(iVar1 + 0x418) = DAT_000544f4 + 0x544ae;
  *(int *)(iVar1 + 0x420) = DAT_000544f8 + 0x544b6;
  *(int *)(iVar1 + 0x42c) = DAT_000544fc + 0x544be;
  *(int *)(iVar1 + 0x430) = DAT_00054500 + 0x544c6;
  *(int *)(iVar1 + 0x440) = DAT_00054504 + 0x544ce;
  *(int *)(iVar1 + 0x438) = DAT_00054508 + 0x544d6;
  *(int *)(iVar1 + 0x448) = DAT_0005450c + 0x544de;
  return;
}



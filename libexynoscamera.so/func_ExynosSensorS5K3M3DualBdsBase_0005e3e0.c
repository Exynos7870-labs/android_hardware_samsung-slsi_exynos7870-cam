/* Function: ExynosSensorS5K3M3DualBdsBase   @   0005e3e0 */
/* Signature: undefined __thiscall ExynosSensorS5K3M3DualBdsBase(ExynosSensorS5K3M3DualBdsBase * this) */

/* android::ExynosSensorS5K3M3DualBdsBase::ExynosSensorS5K3M3DualBdsBase() */

void __thiscall
android::ExynosSensorS5K3M3DualBdsBase::ExynosSensorS5K3M3DualBdsBase
          (ExynosSensorS5K3M3DualBdsBase *this)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint in_d16;
  uint in_register_00000384;
  uint in_d17;
  uint uVar9;
  uint in_register_0000038c;
  
  iVar3 = ExynosSensorS5K3M3Base::ExynosSensorS5K3M3Base((ExynosSensorS5K3M3Base *)this);
  iVar7 = DAT_0005e494;
  uVar2 = DAT_0005e478;
  bVar1 = *(char *)(iVar3 + 0x9f9) == '\0';
  if (bVar1) {
    uVar4 = 0;
    in_register_00000384 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    in_register_0000038c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar5 = 0;
    *(undefined4 *)(iVar3 + 0xadc) = 0;
    iVar7 = 0;
    *(undefined4 *)(iVar3 + 0xac8) = 0;
    *(uint *)(iVar3 + 0xacc) = in_register_00000384;
    *(uint *)(iVar3 + 0xad0) = uVar9;
    *(uint *)(iVar3 + 0xad4) = in_register_0000038c;
    iVar6 = 0;
  }
  else {
    uVar8 = DAT_0005e480 + 0x5e3fc;
    uVar4 = DAT_0005e484 + 0x5e406;
    *(undefined8 *)(iVar3 + 0xac8) = DAT_0005e470;
    *(undefined8 *)(iVar3 + 0xad0) = uVar2;
    *(uint *)(iVar3 + 0xb04) = uVar4;
    iVar7 = iVar7 + 0x5e412;
    in_register_0000038c = in_register_0000038c & 0xffff0000;
    uVar9 = in_d17 & 0xffff0000 | uVar8 & 0xffff;
    uVar5 = 2;
    *(undefined4 *)(iVar3 + 0xadc) = 2;
    *(uint *)(iVar3 + 0xb08) = uVar8;
    in_register_00000384 = in_register_00000384 & 0xffff0000;
    uVar4 = in_d16 & 0xffff0000 | uVar4 & 0xffff;
    iVar6 = DAT_0005e490 + 0x5e438;
  }
  *(bool *)(iVar3 + 0xb2c) = !bVar1;
  *(undefined4 *)(iVar3 + 0xae0) = uVar5;
  *(int *)(iVar3 + 0xb1c) = iVar7;
  *(int *)(iVar3 + 0xb10) = iVar6;
  *(int *)(iVar3 + 0xb14) = iVar6;
  *(uint *)(iVar3 + 0xaf4) = uVar4;
  *(uint *)(iVar3 + 0xaf8) = in_register_00000384;
  *(uint *)(iVar3 + 0xafc) = uVar9;
  *(uint *)(iVar3 + 0xb00) = in_register_0000038c;
  return;
}



/* Function: ExynosSensorS5K3M3DualBdsBase   @   000560d0 */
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
  iVar7 = DAT_00056184;
  uVar2 = DAT_00056168;
  bVar1 = *(char *)(iVar3 + 0x3a9) == '\0';
  if (bVar1) {
    uVar4 = 0;
    in_register_00000384 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    in_register_0000038c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar5 = 0;
    *(undefined4 *)(iVar3 + 0x48c) = 0;
    iVar7 = 0;
    *(undefined4 *)(iVar3 + 0x478) = 0;
    *(uint *)(iVar3 + 0x47c) = in_register_00000384;
    *(uint *)(iVar3 + 0x480) = uVar9;
    *(uint *)(iVar3 + 0x484) = in_register_0000038c;
    iVar6 = 0;
  }
  else {
    uVar8 = DAT_00056170 + 0x560ec;
    uVar4 = DAT_00056174 + 0x560f6;
    *(undefined8 *)(iVar3 + 0x478) = DAT_00056160;
    *(undefined8 *)(iVar3 + 0x480) = uVar2;
    *(uint *)(iVar3 + 0x4b4) = uVar4;
    iVar7 = iVar7 + 0x56102;
    in_register_0000038c = in_register_0000038c & 0xffff0000;
    uVar9 = in_d17 & 0xffff0000 | uVar8 & 0xffff;
    uVar5 = 2;
    *(undefined4 *)(iVar3 + 0x48c) = 2;
    *(uint *)(iVar3 + 0x4b8) = uVar8;
    in_register_00000384 = in_register_00000384 & 0xffff0000;
    uVar4 = in_d16 & 0xffff0000 | uVar4 & 0xffff;
    iVar6 = DAT_00056180 + 0x56128;
  }
  *(bool *)(iVar3 + 0x4dc) = !bVar1;
  *(undefined4 *)(iVar3 + 0x490) = uVar5;
  *(int *)(iVar3 + 0x4cc) = iVar7;
  *(int *)(iVar3 + 0x4c0) = iVar6;
  *(int *)(iVar3 + 0x4c4) = iVar6;
  *(uint *)(iVar3 + 0x4a4) = uVar4;
  *(uint *)(iVar3 + 0x4a8) = in_register_00000384;
  *(uint *)(iVar3 + 0x4ac) = uVar9;
  *(uint *)(iVar3 + 0x4b0) = in_register_0000038c;
  return;
}



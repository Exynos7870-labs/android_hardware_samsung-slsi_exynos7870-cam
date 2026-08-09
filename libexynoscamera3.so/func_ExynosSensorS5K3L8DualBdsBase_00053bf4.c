/* Function: ExynosSensorS5K3L8DualBdsBase   @   00053bf4 */
/* Signature: undefined __thiscall ExynosSensorS5K3L8DualBdsBase(ExynosSensorS5K3L8DualBdsBase * this) */

/* android::ExynosSensorS5K3L8DualBdsBase::ExynosSensorS5K3L8DualBdsBase() */

void __thiscall
android::ExynosSensorS5K3L8DualBdsBase::ExynosSensorS5K3L8DualBdsBase
          (ExynosSensorS5K3L8DualBdsBase *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = ExynosSensorS5K3L8Base::ExynosSensorS5K3L8Base((ExynosSensorS5K3L8Base *)this);
  bVar3 = *(char *)(iVar1 + 0x3a9) == '\0';
  iVar2 = DAT_00053c1c + 0x53c06;
  if (bVar3) {
    iVar2 = 0;
  }
  *(int *)(iVar1 + 0x4b4) = iVar2;
  iVar2 = DAT_00053c20 + 0x53c12;
  if (bVar3) {
    iVar2 = 0;
  }
  *(int *)(iVar1 + 0x4b8) = iVar2;
  return;
}



/* Function: ExynosSensorS5K3L8DualBdsBase   @   0005be94 */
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
  bVar3 = *(char *)(iVar1 + 0x9f9) == '\0';
  iVar2 = DAT_0005bebc + 0x5bea6;
  if (bVar3) {
    iVar2 = 0;
  }
  *(int *)(iVar1 + 0xb04) = iVar2;
  iVar2 = DAT_0005bec0 + 0x5beb2;
  if (bVar3) {
    iVar2 = 0;
  }
  *(int *)(iVar1 + 0xb08) = iVar2;
  return;
}



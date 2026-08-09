/* Function: callbackRequest   @   000815f4 */
/* Signature: undefined __thiscall callbackRequest(ExynosCameraRequestManager * this, sp param_1) */

/* android::ExynosCameraRequestManager::callbackRequest(android::sp<android::ExynosCameraRequestResult>)
    */

void __thiscall
android::ExynosCameraRequestManager::callbackRequest(ExynosCameraRequestManager *this,int *param_2)

{
  ExynosCameraRequest *pEVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *local_28;
  ExynosCameraRequest *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_00081700 + 0x81604);
  local_24 = (ExynosCameraRequest *)0x0;
  uVar2 = (**(code **)(*(int *)*param_2 + 8))();
  iVar3 = m_get(this,uVar2,&local_24,(map *)(this + 0x124),(Mutex *)(this + 0x144));
  if (iVar3 < 0) {
    uVar7 = *(undefined4 *)(this + 0x148);
    uVar4 = (**(code **)(*(int *)*param_2 + 8))();
    uVar8 = 0x89b;
    iVar3 = DAT_0008171c + 0x816a0;
    iVar5 = DAT_00081720 + 0x816a2;
  }
  else {
    uVar2 = (**(code **)(*(int *)*param_2 + 0x10))();
    pEVar1 = local_24;
    if (uVar2 < 4) {
      local_28 = (int *)*param_2;
      pcVar6 = *(code **)(*(int *)local_24 + 100);
      if (local_28 != (int *)0x0) {
        android::RefBase::incStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
      }
      (*pcVar6)(pEVar1,&local_28);
      if (local_28 != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
      }
      m_checkCallbackRequestSequence(this);
      goto LAB_000816e6;
    }
    uVar7 = *(undefined4 *)(this + 0x148);
    uVar4 = (**(code **)(*(int *)*param_2 + 0x10))();
    (**(code **)(*(int *)*param_2 + 0xc))();
    (**(code **)(*(int *)*param_2 + 8))();
    uVar8 = 0x8ac;
    iVar3 = DAT_00081714 + 0x816e0;
    iVar5 = DAT_00081718 + 0x816e2;
  }
  __android_log_print(6,iVar3,iVar5,uVar7,this + 4,"callbackRequest",uVar8,uVar4);
LAB_000816e6:
  iVar3 = **(int **)(DAT_00081724 + 0x816ee) - local_20;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}



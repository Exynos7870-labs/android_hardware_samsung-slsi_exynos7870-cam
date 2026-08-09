/* Function: m_callbackRequest   @   00081d60 */
/* Signature: undefined __thiscall m_callbackRequest(ExynosCameraRequestManager * this, sp param_1) */

/* android::ExynosCameraRequestManager::m_callbackRequest(android::sp<android::ExynosCameraRequestResult>)
    */

void __thiscall
android::ExynosCameraRequestManager::m_callbackRequest
          (ExynosCameraRequestManager *this,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_60 [4];
  void *local_5c;
  void *local_54;
  camera3_notify_msg acStack_48 [44];
  int local_1c;
  
  local_1c = **(int **)(DAT_00081e30 + 0x81d70);
  iVar1 = (**(code **)(*(int *)*param_2 + 0x10))();
  if ((iVar1 - 1U < 2) || (iVar1 == 3)) {
    (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,auStack_60);
    (*(code *)**(undefined4 **)(this + 0xfd60))(*(undefined4 **)(this + 0xfd60),auStack_60);
    free(local_5c);
    if (local_54 != (void *)0x0) {
      operator_delete__(local_54);
      local_54 = (void *)0x0;
    }
  }
  else if (iVar1 == 0) {
    (**(code **)(*(int *)*param_2 + 0x20))((int *)*param_2,acStack_48);
    m_callbackNotifyRequest(this,acStack_48);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x148);
    uVar2 = (**(code **)(*(int *)*param_2 + 0x10))();
    uVar3 = (**(code **)(*(int *)*param_2 + 0xc))();
    uVar4 = (**(code **)(*(int *)*param_2 + 8))();
    __android_log_print(6,DAT_00081e48 + 0x81e0a,DAT_00081e4c + 0x81e0c,uVar5,this + 4,
                        "m_callbackRequest",0x9b9,uVar2,uVar3,uVar4);
  }
  iVar1 = **(int **)(DAT_00081e50 + 0x81e1c) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



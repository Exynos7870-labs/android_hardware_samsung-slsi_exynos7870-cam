/* Function: pushResult   @   0007e47c */
/* Signature: undefined __thiscall pushResult(ExynosCamera3Request * this, sp param_1) */

/* android::ExynosCamera3Request::pushResult(android::sp<android::ExynosCameraRequestResult>) */

void __thiscall android::ExynosCamera3Request::pushResult(ExynosCamera3Request *this,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0007e558 + 0x7e48a);
  uVar1 = (**(code **)(*(int *)*param_2 + 0x10))();
  if (uVar1 < 4) {
    local_1c = (int *)*param_2;
    pcVar5 = *(code **)(*(int *)this + 0xf0);
    if (local_1c != (int *)0x0) {
      android::RefBase::incStrong((void *)((int)local_1c + *(int *)(*local_1c + -0xc)));
    }
    uVar1 = (*pcVar5)(this,&local_1c,this + 0x17a24,this + 0x17a30);
    if (local_1c != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_1c + *(int *)(*local_1c + -0xc)));
    }
    if (uVar1 < 0x80000000) goto LAB_0007e53e;
    uVar6 = *(undefined4 *)(this + 4);
    uVar7 = *(undefined4 *)(this + 8);
    uVar2 = (**(code **)(*(int *)*param_2 + 0xc))();
    (**(code **)(*(int *)*param_2 + 8))();
    uVar8 = 0x34e;
    iVar4 = DAT_0007e574 + 0x7e50e;
    iVar3 = DAT_0007e570 + 0x7e512;
  }
  else {
    uVar6 = (**(code **)(*(int *)*param_2 + 0x10))();
    uVar7 = *(undefined4 *)(this + 4);
    uVar2 = *(undefined4 *)(this + 8);
    uVar8 = 0x355;
    iVar3 = DAT_0007e55c + 0x7e532;
    iVar4 = DAT_0007e560 + 0x7e534;
  }
  __android_log_print(6,iVar3,iVar4,"pushResult",uVar8,uVar6,uVar7,uVar2);
LAB_0007e53e:
  iVar3 = **(int **)(DAT_0007e578 + 0x7e546) - local_18;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}



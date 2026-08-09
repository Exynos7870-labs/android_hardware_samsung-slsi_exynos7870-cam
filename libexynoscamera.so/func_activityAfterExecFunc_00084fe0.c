/* Function: activityAfterExecFunc   @   00084fe0 */
/* Signature: undefined __thiscall activityAfterExecFunc(ExynosCameraActivityControl * this, int param_1, void * param_2) */

/* android::ExynosCameraActivityControl::activityAfterExecFunc(int, void*) */

void __thiscall
android::ExynosCameraActivityControl::activityAfterExecFunc
          (ExynosCameraActivityControl *this,int param_1,void *param_2)

{
  undefined4 uVar1;
  ExynosCameraActivityBase *pEVar2;
  undefined4 uVar3;
  
  if (param_1 < 0xf) {
    switch(param_1) {
    case 0:
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),1,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),1,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),1,param_2);
      uVar1 = *(undefined4 *)(this + 0x14);
      uVar3 = 1;
      break;
    case 1:
switchD_00084fee_caseD_1:
      if (*(int *)(this + 0x24) == 1) {
        pEVar2 = *(ExynosCameraActivityBase **)(this + 0xc);
        uVar1 = 5;
      }
      else {
        ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),3,param_2);
        pEVar2 = *(ExynosCameraActivityBase **)(this + 0xc);
        uVar1 = 3;
      }
      ExynosCameraActivityBase::execFunction(pEVar2,uVar1,param_2);
      uVar1 = *(undefined4 *)(this + 0x10);
      goto LAB_0008509c;
    default:
      return;
    case 5:
switchD_00084fee_caseD_5:
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),9,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),9,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),9,param_2);
      uVar1 = *(undefined4 *)(this + 0x14);
      uVar3 = 9;
      break;
    case 9:
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),0xb,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),0xb,param_2)
      ;
      ExynosCameraActivityBase::execFunction
                (*(ExynosCameraActivityBase **)(this + 0x10),0xb,param_2);
      uVar1 = *(undefined4 *)(this + 0x14);
      uVar3 = 0xb;
    }
  }
  else {
    if (param_1 == 0xf) goto switchD_00084fee_caseD_1;
    if (param_1 != 0x10) {
      if (param_1 != 0x11) {
        return;
      }
      goto switchD_00084fee_caseD_5;
    }
    uVar1 = *(undefined4 *)(this + 0x14);
LAB_0008509c:
    uVar3 = 3;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc024 + 0xcc028))(uVar1,uVar3,param_2);
  return;
}



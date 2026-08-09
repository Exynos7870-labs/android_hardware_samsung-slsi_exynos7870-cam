/* Function: activityAfterExecFunc   @   0008efd4 */
/* Signature: undefined __thiscall activityAfterExecFunc(ExynosCameraActivityControl * this, int param_1, void * param_2) */

/* android::ExynosCameraActivityControl::activityAfterExecFunc(int, void*) */

void __thiscall
android::ExynosCameraActivityControl::activityAfterExecFunc
          (ExynosCameraActivityControl *this,int param_1,void *param_2)

{
  ExynosCameraActivityBase *pEVar1;
  undefined4 uVar2;
  
  if (param_1 < 0xf) {
    switch(param_1) {
    case 0:
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),1,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),1,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),1,param_2);
      pEVar1 = *(ExynosCameraActivityBase **)(this + 0x14);
      uVar2 = 1;
      break;
    case 1:
switchD_0008efe2_caseD_1:
      if (*(int *)(this + 0x24) == 1) {
        pEVar1 = *(ExynosCameraActivityBase **)(this + 0xc);
        uVar2 = 5;
      }
      else {
        ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),3,param_2);
        pEVar1 = *(ExynosCameraActivityBase **)(this + 0xc);
        uVar2 = 3;
      }
      ExynosCameraActivityBase::execFunction(pEVar1,uVar2,param_2);
      pEVar1 = *(ExynosCameraActivityBase **)(this + 0x10);
      goto LAB_0008f090;
    default:
      return;
    case 5:
switchD_0008efe2_caseD_5:
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),9,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),9,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),9,param_2);
      pEVar1 = *(ExynosCameraActivityBase **)(this + 0x14);
      uVar2 = 9;
      break;
    case 9:
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),0xb,param_2);
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),0xb,param_2)
      ;
      ExynosCameraActivityBase::execFunction
                (*(ExynosCameraActivityBase **)(this + 0x10),0xb,param_2);
      pEVar1 = *(ExynosCameraActivityBase **)(this + 0x14);
      uVar2 = 0xb;
    }
  }
  else {
    if (param_1 == 0xf) goto switchD_0008efe2_caseD_1;
    if (param_1 != 0x10) {
      if (param_1 != 0x11) {
        return;
      }
      goto switchD_0008efe2_caseD_5;
    }
    pEVar1 = *(ExynosCameraActivityBase **)(this + 0x14);
LAB_0008f090:
    uVar2 = 3;
  }
  ExynosCameraActivityBase::execFunction(pEVar1,uVar2,param_2);
  return;
}



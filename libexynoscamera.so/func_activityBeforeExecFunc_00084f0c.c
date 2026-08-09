/* Function: activityBeforeExecFunc   @   00084f0c */
/* Signature: undefined __thiscall activityBeforeExecFunc(ExynosCameraActivityControl * this, int param_1, void * param_2) */

/* android::ExynosCameraActivityControl::activityBeforeExecFunc(int, void*) */

void __thiscall
android::ExynosCameraActivityControl::activityBeforeExecFunc
          (ExynosCameraActivityControl *this,int param_1,void *param_2)

{
  ExynosCameraActivityBase *pEVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 0:
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),0,param_2);
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),0,param_2);
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),0,param_2);
    uVar2 = *(undefined4 *)(this + 0x14);
    uVar3 = 0;
    break;
  case 1:
  case 0xf:
    if (*(int *)(this + 0x24) == 1) {
      pEVar1 = *(ExynosCameraActivityBase **)(this + 0xc);
      uVar2 = 4;
    }
    else {
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),2,param_2);
      pEVar1 = *(ExynosCameraActivityBase **)(this + 0xc);
      uVar2 = 2;
    }
    ExynosCameraActivityBase::execFunction(pEVar1,uVar2,param_2);
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),2,param_2);
  case 4:
  case 0xe:
  case 0x10:
    uVar2 = *(undefined4 *)(this + 0x14);
    uVar3 = 2;
    break;
  default:
    return;
  case 5:
  case 0x11:
    if (*(int *)(this + 0x24) != 1) {
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),8,param_2);
    }
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),8,param_2);
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),8,param_2);
    uVar2 = *(undefined4 *)(this + 0x14);
    uVar3 = 8;
    break;
  case 9:
    if (*(int *)(this + 0x24) != 1) {
      ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 8),10,param_2);
    }
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0xc),10,param_2);
    ExynosCameraActivityBase::execFunction(*(ExynosCameraActivityBase **)(this + 0x10),10,param_2);
    uVar2 = *(undefined4 *)(this + 0x14);
    uVar3 = 10;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc024 + 0xcc028))(uVar2,uVar3,param_2);
  return;
}



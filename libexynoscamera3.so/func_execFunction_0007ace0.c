/* Function: execFunction   @   0007ace0 */
/* Signature: undefined __thiscall execFunction(ExynosCameraActivityBase * this, CALLBACK_TYPE param_1, void * param_2) */

/* android::ExynosCameraActivityBase::execFunction(android::ExynosCameraActivityBase::CALLBACK_TYPE,
   void*) */

void __thiscall
android::ExynosCameraActivityBase::execFunction
          (ExynosCameraActivityBase *this,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  
  UNRECOVERED_JUMPTABLE = (code *)0x10;
  switch(param_2) {
  case 0:
    UNRECOVERED_JUMPTABLE = (code *)0xc;
    break;
  case 1:
    break;
  case 2:
    UNRECOVERED_JUMPTABLE = (code *)0x14;
    break;
  case 3:
    UNRECOVERED_JUMPTABLE = (code *)0x18;
    break;
  case 4:
    UNRECOVERED_JUMPTABLE = (code *)0x1c;
    break;
  case 5:
    UNRECOVERED_JUMPTABLE = (code *)0x20;
    break;
  case 6:
    UNRECOVERED_JUMPTABLE = (code *)0x24;
    break;
  case 7:
    UNRECOVERED_JUMPTABLE = (code *)0x28;
    break;
  case 8:
    UNRECOVERED_JUMPTABLE = (code *)0x34;
    break;
  case 9:
    UNRECOVERED_JUMPTABLE = (code *)0x38;
    break;
  case 10:
    UNRECOVERED_JUMPTABLE = (code *)0x2c;
    break;
  case 0xb:
    UNRECOVERED_JUMPTABLE = (code *)&LAB_00000030;
    break;
  default:
    UNRECOVERED_JUMPTABLE = *(code **)(this + 4);
    uVar1 = *(uint *)(this + 8);
    goto LAB_0007ad6e;
  }
  uVar1 = 1;
  *(code **)(this + 4) = UNRECOVERED_JUMPTABLE;
  *(undefined4 *)(this + 8) = 1;
LAB_0007ad6e:
  if ((uVar1 & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(this + ((int)uVar1 >> 1)));
  }
                    /* WARNING: Could not recover jumptable at 0x0007ad84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this + ((int)uVar1 >> 1),param_3);
  return;
}



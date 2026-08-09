/* Function: m_setShotMode   @   000c6150 */
/* Signature: undefined __thiscall m_setShotMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setShotMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setShotMode(ExynosCamera1Parameters *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar1 = true;
  uVar5 = 0x6b;
  uVar4 = 0x69;
  uVar3 = 3;
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
  case 6:
  case 9:
  case 0xb:
  case 0x1c:
  case 0x1f:
  case 0x22:
    bVar1 = true;
    goto LAB_000c6190;
  case 4:
    goto switchD_000c6164_caseD_4;
  case 7:
  case 8:
  case 0x1b:
  case 0x1d:
    goto switchD_000c6164_caseD_7;
  case 10:
  case 0x10:
    bVar1 = true;
    uVar5 = 0x66;
    uVar3 = 3;
    goto switchD_000c6164_caseD_7;
  default:
    bVar1 = false;
LAB_000c6190:
    uVar3 = 2;
    uVar5 = 2;
switchD_000c6164_caseD_7:
    uVar4 = uVar5;
    if (this[0x841d] != (ExynosCamera1Parameters)0x0) {
      uVar4 = 0x66;
      uVar3 = 3;
    }
    if (param_1 == 10) {
      *(undefined4 *)(this + 0x8424) = 1;
      *(undefined4 *)(this + 0x80e4) = 10;
    }
    else {
      *(undefined4 *)(this + 0x8424) = 0;
      *(int *)(this + 0x80e4) = param_1;
    }
    if (!bVar1) {
      return;
    }
    goto LAB_000c6234;
  case 0xe:
  case 0x16:
    uVar4 = 0x6c;
    break;
  case 0xf:
    uVar4 = 0x6a;
    break;
  case 0x11:
    uVar4 = 0xe;
    break;
  case 0x12:
    uVar4 = 0x76;
    break;
  case 0x13:
    iVar2 = (**(code **)(*(int *)this + 0x114))(this,*(code **)(*(int *)this + 0x114),0x69);
    uVar3 = 2;
    uVar4 = 2;
    if (iVar2 == 0) {
      uVar4 = 0x69;
      uVar3 = 3;
    }
    goto switchD_000c6164_caseD_4;
  case 0x1e:
    uVar4 = 0x68;
  }
  uVar3 = 3;
switchD_000c6164_caseD_4:
  *(undefined4 *)(this + 0x8424) = 0;
  *(int *)(this + 0x80e4) = param_1;
  if (this[0x841d] != (ExynosCamera1Parameters)0x0) {
    uVar4 = 0x66;
    uVar3 = 3;
  }
LAB_000c6234:
                    /* WARNING: Could not recover jumptable at 0x000cc3c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc3c4 + 0xcc3c8))(this + 0x1a8,uVar3,uVar4);
  return;
}



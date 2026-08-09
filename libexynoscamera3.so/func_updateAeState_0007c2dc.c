/* Function: updateAeState   @   0007c2dc */
/* Signature: undefined __thiscall updateAeState(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::updateAeState() */

undefined4 __thiscall
android::ExynosCameraActivityFlash::updateAeState(ExynosCameraActivityFlash *this)

{
  int iVar1;
  ExynosCameraActivityFlash EVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x80);
  iVar1 = *(int *)(this + 0x118);
  *(int *)(this + 0x114) = iVar3;
  *(int *)(this + 0x80) = iVar1;
  if (iVar3 == iVar1) goto switchD_0007c2f6_caseD_4;
  switch(iVar1) {
  case 3:
  case 10:
    if (*(int *)(this + 0x90) == 2) {
      if (iVar1 != 0xb && iVar1 != 5) goto switchD_0007c2f6_caseD_4;
      goto switchD_0007c2f6_caseD_5;
    }
    EVar2 = (ExynosCameraActivityFlash)0x0;
    break;
  default:
    goto switchD_0007c2f6_caseD_4;
  case 5:
  case 0xb:
switchD_0007c2f6_caseD_5:
    EVar2 = (ExynosCameraActivityFlash)0x1;
  }
  this[0x18] = EVar2;
switchD_0007c2f6_caseD_4:
  __android_log_print(3,DAT_0007c33c + 0x7c334,"DEBUG(%s[%d]): aeState %d","updateAeState",0x476,
                      iVar1);
  return 1;
}



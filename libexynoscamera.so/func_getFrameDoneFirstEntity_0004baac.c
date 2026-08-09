/* Function: getFrameDoneFirstEntity   @   0004baac */
/* Signature: undefined __thiscall getFrameDoneFirstEntity(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getFrameDoneFirstEntity() */

int __thiscall android::ExynosCameraFrame::getFrameDoneFirstEntity(ExynosCameraFrame *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  piVar1 = *(int **)(this + 8);
  piVar2 = (int *)piVar1[2];
  if (piVar2 == piVar1) {
    __android_log_print(6,DAT_0004bb10 + 0x4bafc,DAT_0004bb14 + 0x4bafe,DAT_0004bb18 + 0x4bb00);
  }
  else {
    do {
      iVar4 = *piVar2;
      while (iVar4 != 0) {
        switch(*(undefined4 *)(iVar4 + 0x92c)) {
        case 3:
          goto switchD_0004baca_caseD_3;
        case 4:
        case 6:
          iVar3 = *(int *)(iVar4 + 0x934);
          if (iVar3 == 0) goto switchD_0004baca_default;
          break;
        case 5:
          iVar3 = *(int *)(iVar4 + 0x934);
          if (iVar3 == 0) goto switchD_0004baca_caseD_3;
          break;
        default:
          goto switchD_0004baca_default;
        }
        iVar4 = iVar3;
        if (piVar1 == piVar2) goto LAB_0004bb02;
      }
switchD_0004baca_default:
      piVar2 = (int *)piVar2[2];
    } while (piVar1 != piVar2);
  }
LAB_0004bb02:
  iVar4 = 0;
switchD_0004baca_caseD_3:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar4;
}



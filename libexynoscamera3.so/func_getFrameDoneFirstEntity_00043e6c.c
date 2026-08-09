/* Function: getFrameDoneFirstEntity   @   00043e6c */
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
    __android_log_print(6,DAT_00043ed0 + 0x43ebc,DAT_00043ed4 + 0x43ebe,DAT_00043ed8 + 0x43ec0);
  }
  else {
    do {
      iVar4 = *piVar2;
      while (iVar4 != 0) {
        switch(*(undefined4 *)(iVar4 + 0x92c)) {
        case 3:
          goto switchD_00043e8a_caseD_3;
        case 4:
        case 6:
          iVar3 = *(int *)(iVar4 + 0x934);
          if (iVar3 == 0) goto switchD_00043e8a_default;
          break;
        case 5:
          iVar3 = *(int *)(iVar4 + 0x934);
          if (iVar3 == 0) goto switchD_00043e8a_caseD_3;
          break;
        default:
          goto switchD_00043e8a_default;
        }
        iVar4 = iVar3;
        if (piVar1 == piVar2) goto LAB_00043ec2;
      }
switchD_00043e8a_default:
      piVar2 = (int *)piVar2[2];
    } while (piVar1 != piVar2);
  }
LAB_00043ec2:
  iVar4 = 0;
switchD_00043e8a_caseD_3:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar4;
}



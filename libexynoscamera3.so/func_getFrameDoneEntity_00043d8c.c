/* Function: getFrameDoneEntity   @   00043d8c */
/* Signature: undefined __thiscall getFrameDoneEntity(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getFrameDoneEntity() */

int __thiscall android::ExynosCameraFrame::getFrameDoneEntity(ExynosCameraFrame *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  piVar2 = *(int **)(this + 8);
  piVar3 = piVar2 + 2;
  if ((int *)*piVar3 == piVar2) {
    __android_log_print(6,DAT_00043dec + 0x43dda,DAT_00043df0 + 0x43ddc,DAT_00043df4 + 0x43dde);
LAB_00043de0:
    iVar4 = 0;
LAB_00043de2:
    pthread_mutex_unlock((pthread_mutex_t *)this);
    return iVar4;
  }
  do {
    piVar3 = (int *)*piVar3;
    iVar1 = *piVar3;
    while( true ) {
      iVar4 = iVar1;
      if (piVar2 == piVar3) goto LAB_00043de0;
      if (((iVar4 == 0) || (6 < *(uint *)(iVar4 + 0x92c))) ||
         ((1 << (*(uint *)(iVar4 + 0x92c) & 0xff) & 0x68U) == 0)) break;
      iVar1 = *(int *)(iVar4 + 0x934);
      if (*(int *)(iVar4 + 0x934) == 0) goto LAB_00043de2;
    }
    piVar3 = piVar3 + 2;
  } while( true );
}



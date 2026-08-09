/* Function: getFrameDoneEntity   @   0004b9cc */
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
    __android_log_print(6,DAT_0004ba2c + 0x4ba1a,DAT_0004ba30 + 0x4ba1c,DAT_0004ba34 + 0x4ba1e);
LAB_0004ba20:
    iVar4 = 0;
LAB_0004ba22:
    pthread_mutex_unlock((pthread_mutex_t *)this);
    return iVar4;
  }
  do {
    piVar3 = (int *)*piVar3;
    iVar1 = *piVar3;
    while( true ) {
      iVar4 = iVar1;
      if (piVar2 == piVar3) goto LAB_0004ba20;
      if (((iVar4 == 0) || (6 < *(uint *)(iVar4 + 0x92c))) ||
         ((1 << (*(uint *)(iVar4 + 0x92c) & 0xff) & 0x68U) == 0)) break;
      iVar1 = *(int *)(iVar4 + 0x934);
      if (*(int *)(iVar4 + 0x934) == 0) goto LAB_0004ba22;
    }
    piVar3 = piVar3 + 2;
  } while( true );
}



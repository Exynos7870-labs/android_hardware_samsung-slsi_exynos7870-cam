/* Function: searchEntityByPipeId   @   0004aa0c */
/* Signature: undefined __thiscall searchEntityByPipeId(ExynosCameraFrame * this, uint param_1) */

/* android::ExynosCameraFrame::searchEntityByPipeId(unsigned int) */

uint * __thiscall
android::ExynosCameraFrame::searchEntityByPipeId(ExynosCameraFrame *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint *puVar8;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar4 = *(undefined4 **)(this + 8);
  puVar3 = (undefined4 *)puVar4[2];
  if (puVar3 == puVar4) {
    iVar1 = DAT_0004aaf4 + 0x4aa6a;
    pcVar6 = (char *)(DAT_0004aaf8 + 0x4aa6c);
  }
  else {
    iVar1 = -1;
    puVar7 = puVar3;
    do {
      puVar7 = (undefined4 *)puVar7[2];
      iVar1 = iVar1 + 1;
    } while (puVar4 != puVar7);
    if (iVar1 < 0) {
LAB_0004aa70:
      iVar1 = DAT_0004aaec + 0x4aa80;
      pcVar6 = (char *)(DAT_0004aaf0 + 0x4aa82);
      uVar2 = 3;
      goto LAB_0004aa82;
    }
    iVar5 = 0;
    puVar8 = (uint *)*puVar3;
    while (puVar8 != (uint *)0x0) {
      do {
        if (*puVar8 == param_1) goto LAB_0004aa88;
        puVar8 = (uint *)puVar8[0x24d];
      } while (puVar8 != (uint *)0x0);
      if (iVar1 <= iVar5) goto LAB_0004aa70;
      puVar3 = (undefined4 *)puVar3[2];
      iVar5 = iVar5 + 1;
      puVar8 = (uint *)*puVar3;
    }
    pcVar6 = "ERR(%s):curEntity is NULL, index(%d), linkageList size(%d)";
    iVar1 = DAT_0004aa94 + 0x4aa62;
  }
  uVar2 = 6;
LAB_0004aa82:
  __android_log_print(uVar2,iVar1,pcVar6,"searchEntityByPipeId");
  puVar8 = (uint *)0x0;
LAB_0004aa88:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return puVar8;
}



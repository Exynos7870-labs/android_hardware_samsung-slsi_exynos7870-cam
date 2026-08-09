/* Function: instantOnDQbuf   @   0006da04 */
/* Signature: undefined __stdcall instantOnDQbuf(ExynosCameraFrame * * param_1, POS param_2) */

/* android::ExynosCameraPipe::instantOnDQbuf(android::ExynosCameraFrame**, android::BUFFER_POS::POS)
    */

void android::ExynosCameraPipe::instantOnDQbuf(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ExynosCameraActivityControl *this;
  code *pcVar5;
  int local_90;
  int local_8c [18];
  undefined4 auStack_44 [11];
  int local_18;
  
  local_18 = **(int **)(DAT_0006dbb8 + 0x6da12);
  if (param_1[0x69] == 0) {
    iVar4 = param_1[0x3f0];
    iVar3 = DAT_0006dc00 + 0x6dada;
    iVar1 = DAT_0006dbfc + 0x6dade;
  }
  else {
    ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_8c);
    local_90 = -1;
    if (param_1[0x3ee] == 0) {
      __android_log_print(3,DAT_0006dbf4 + 0x6db08,DAT_0006dbf8 + 0x6db0a,param_1[0x3f0],
                          param_1 + 0x6b,"instantOnDQbuf",0x2f2,0);
      goto LAB_0006db9e;
    }
    iVar1 = (**(code **)(*(int *)param_1[0x69] + 0xcc))
                      ((int *)param_1[0x69],(ExynosCameraBuffer *)local_8c,&local_90);
    if (iVar1 < 0) {
      __android_log_print(6,DAT_0006dbec + 0x6db2c,DAT_0006dbf0 + 0x6db2e,param_1[0x3f0],
                          param_1 + 0x6b,"instantOnDQbuf",0x2f8);
      goto LAB_0006db9e;
    }
    if (-1 < local_90) {
      this = (ExynosCameraActivityControl *)param_1[0x1b];
      iVar1 = (**(code **)(*param_1 + 0x84))(param_1);
      ExynosCameraActivityControl::activityAfterExecFunc(this,iVar1,(ExynosCameraBuffer *)local_8c);
      pcVar5 = *(code **)(*param_1 + 0xfc);
      iVar1 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_8c);
      uVar2 = (*pcVar5)(param_1,auStack_44[iVar1],local_8c[0]);
      if (0x7fffffff < uVar2) {
        __android_log_print(6,DAT_0006dbcc + 0x6daa8,DAT_0006dbd0 + 0x6daaa,param_1[0x3f0],
                            param_1 + 0x6b,"instantOnDQbuf",0x306,uVar2);
      }
      if (local_8c[0] < 0) {
        __android_log_print(6,DAT_0006dbdc + 0x6db6c,DAT_0006dbe0 + 0x6db6e,param_1[0x3f0],
                            param_1 + 0x6b,"instantOnDQbuf",local_8c[0]);
      }
      else if (param_1[local_8c[0] + 0xae] == 0) {
        __android_log_print(6,DAT_0006dbd4 + 0x6db8e,DAT_0006dbd8 + 0x6db88,param_1[0x3f0],
                            param_1 + 0x6b,"instantOnDQbuf");
        (**(code **)(*param_1 + 200))(param_1);
      }
      else {
        *param_2 = param_1[local_8c[0] + 0xae];
      }
      goto LAB_0006db9e;
    }
    iVar4 = param_1[0x3f0];
    iVar3 = DAT_0006dbe8 + 0x6db50;
    iVar1 = DAT_0006dbe4 + 0x6db54;
  }
  __android_log_print(6,iVar1,iVar3,iVar4,param_1 + 0x6b,"instantOnDQbuf");
LAB_0006db9e:
  iVar1 = **(int **)(DAT_0006dc04 + 0x6dba6) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



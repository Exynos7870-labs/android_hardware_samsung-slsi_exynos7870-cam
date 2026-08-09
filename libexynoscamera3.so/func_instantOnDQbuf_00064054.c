/* Function: instantOnDQbuf   @   00064054 */
/* Signature: undefined __stdcall instantOnDQbuf(ExynosCameraFrame * * param_1, POS param_2) */

/* android::ExynosCameraMCPipe::instantOnDQbuf(android::ExynosCameraFrame**,
   android::BUFFER_POS::POS) */

void android::ExynosCameraMCPipe::instantOnDQbuf(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ExynosCameraActivityControl *this;
  code *pcVar8;
  int local_90;
  int local_8c [18];
  undefined4 auStack_44 [11];
  int local_18;
  
  local_18 = **(int **)(DAT_00064244 + 0x64062);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(int *)(iVar2 + 0x1a4) == 0) {
    uVar7 = *(undefined4 *)(iVar2 + 0xfc0);
    iVar6 = DAT_000642ec + 0x64154;
    iVar5 = DAT_000642e8 + 0x64158;
  }
  else {
    ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_8c);
    local_90 = -1;
    iVar2 = *(int *)(*param_1 + -0xc);
    if (param_1[0x323] == 0) {
      __android_log_print(3,DAT_000642e0 + 0x64186,DAT_000642e4 + 0x64182,
                          *(undefined4 *)((int)param_1 + iVar2 + 0xfc0),(int)param_1 + iVar2 + 0x1ac
                          ,"instantOnDQbuf",0x368,0);
      goto LAB_0006422c;
    }
    piVar3 = *(int **)((int)param_1 + iVar2 + 0x1a4);
    iVar2 = (**(code **)(*piVar3 + 0xcc))(piVar3,local_8c,&local_90);
    if (iVar2 < 0) {
      __android_log_print(6,DAT_000642d8 + 0x641b2,DAT_000642dc + 0x641b0,
                          *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                          (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"instantOnDQbuf",0x36e);
      goto LAB_0006422c;
    }
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    if (-1 < local_90) {
      this = *(ExynosCameraActivityControl **)(iVar2 + 0x6c);
      iVar2 = (**(code **)(*param_1 + 0x7c))(param_1);
      ExynosCameraActivityControl::activityAfterExecFunc(this,iVar2,local_8c);
      pcVar8 = *(code **)(*param_1 + 0x100);
      bVar1 = (bool)(**(code **)(*param_1 + 0x7c))(param_1);
      iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_8c,bVar1);
      uVar4 = (*pcVar8)(param_1,auStack_44[iVar2],local_8c[0],0,0);
      if (0x7fffffff < uVar4) {
        __android_log_print(6,DAT_00064258 + 0x64124,DAT_0006425c + 0x64126,
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"instantOnDQbuf",0x37c,
                            uVar4);
      }
      if (local_8c[0] < 0) {
        __android_log_print(6,DAT_0006429c + 0x641f8,"[CAM_ID(%d)][%s]-ERR(%s):index(%d) is invalid"
                            ,*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"instantOnDQbuf",
                            local_8c[0]);
      }
      else if (param_1[local_8c[0] + 3] == 0) {
        __android_log_print(6,DAT_00064260 + 0x6421c,
                            "[CAM_ID(%d)][%s]-ERR(%s):Unknown buffer, frame is NULL",
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"instantOnDQbuf");
        (**(code **)(*param_1 + 0xc0))(param_1);
      }
      else {
        *param_2 = param_1[local_8c[0] + 3];
      }
      goto LAB_0006422c;
    }
    uVar7 = *(undefined4 *)(iVar2 + 0xfc0);
    iVar5 = DAT_000642d0 + 0x641d2;
    iVar6 = DAT_000642d4 + 0x641d6;
  }
  __android_log_print(6,iVar5,iVar6,uVar7,iVar2 + 0x1ac,"instantOnDQbuf");
LAB_0006422c:
  iVar2 = **(int **)(DAT_000642f0 + 0x64234) - local_18;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



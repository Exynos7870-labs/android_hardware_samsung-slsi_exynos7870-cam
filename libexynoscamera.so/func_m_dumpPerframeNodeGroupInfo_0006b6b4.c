/* Function: m_dumpPerframeNodeGroupInfo   @   0006b6b4 */
/* Signature: undefined __stdcall m_dumpPerframeNodeGroupInfo(char * param_1, ExynosCameraPerframeNodeGroupInfo param_2) */

/* android::ExynosCameraMCPipe::m_dumpPerframeNodeGroupInfo(char const*,
   android::ExynosCameraPerframeNodeGroupInfo) */

void android::ExynosCameraMCPipe::m_dumpPerframeNodeGroupInfo
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    __android_log_print(4,DAT_0006b7f4 + 0x6b6f4,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%s) ++++++++++++++++++++",
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,
                        "m_dumpPerframeNodeGroupInfo",0xe26,param_2);
  }
  iVar2 = DAT_0006b834 + 0x6b706;
  __android_log_print(4,iVar2,"[CAM_ID(%d)][%s]-\t\t perframeSupportNodeNum : %d",
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,param_3);
  __android_log_print(4,iVar2,DAT_0006b868 + 0x6b728,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,param_5);
  __android_log_print(4,iVar2,DAT_0006b86c + 0x6b74a,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,param_6);
  iVar2 = 0;
  iVar4 = DAT_0006b870 + 0x6b76e;
  iVar3 = DAT_0006b874 + 0x6b770;
  puVar1 = (undefined4 *)&stack0x00000010;
  do {
    __android_log_print(4,iVar4,iVar3,
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,iVar2,*puVar1);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 3;
  } while (iVar2 != 5);
  if (param_2 != 0) {
    __android_log_print(4,DAT_0006b878 + 0x6b7ca,DAT_0006b87c + 0x6b7c6,
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,
                        "m_dumpPerframeNodeGroupInfo",0xe30,param_2);
  }
  return;
}



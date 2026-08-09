/* Function: m_dumpPerframeNodeGroupInfo   @   0006b4f8 */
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
    __android_log_print(4,DAT_0006b638 + 0x6b538,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%s) ++++++++++++++++++++",
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,
                        "m_dumpPerframeNodeGroupInfo",0xe26,param_2);
  }
  iVar2 = DAT_0006b678 + 0x6b54a;
  __android_log_print(4,iVar2,"[CAM_ID(%d)][%s]-\t\t perframeSupportNodeNum : %d",
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,param_3);
  __android_log_print(4,iVar2,DAT_0006b6ac + 0x6b56c,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,param_5);
  __android_log_print(4,iVar2,DAT_0006b6b0 + 0x6b58e,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,param_6);
  iVar2 = 0;
  iVar4 = DAT_0006b6b4 + 0x6b5b2;
  iVar3 = DAT_0006b6b8 + 0x6b5b4;
  puVar1 = (undefined4 *)&stack0x00000010;
  do {
    __android_log_print(4,iVar4,iVar3,
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,iVar2,*puVar1);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 3;
  } while (iVar2 != 5);
  if (param_2 != 0) {
    __android_log_print(4,DAT_0006b6bc + 0x6b60e,DAT_0006b6c0 + 0x6b60a,
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,
                        "m_dumpPerframeNodeGroupInfo",0xe30,param_2);
  }
  return;
}



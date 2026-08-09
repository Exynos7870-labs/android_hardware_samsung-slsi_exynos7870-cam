/* Function: m_dumpPerframeNodeGroupInfo   @   0006fd54 */
/* Signature: undefined __stdcall m_dumpPerframeNodeGroupInfo(char * param_1, ExynosCameraPerframeNodeGroupInfo param_2) */

/* android::ExynosCameraPipe::m_dumpPerframeNodeGroupInfo(char const*,
   android::ExynosCameraPerframeNodeGroupInfo) */

void android::ExynosCameraPipe::m_dumpPerframeNodeGroupInfo
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    __android_log_print(4,DAT_0006fe58 + 0x6fd8c,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%s) ++++++++++++++++++++",
                        *(undefined4 *)(param_1 + 0xfc0),param_1 + 0x1ac,
                        "m_dumpPerframeNodeGroupInfo",0x754,param_2);
  }
  iVar2 = param_1 + 0x1ac;
  iVar1 = DAT_0006fe98 + 0x6fda4;
  __android_log_print(4,iVar1,"[CAM_ID(%d)][%s]-\t\t perframeSupportNodeNum : %d",
                      *(undefined4 *)(param_1 + 0xfc0),iVar2,param_3);
  __android_log_print(4,iVar1,DAT_0006fecc + 0x6fdc2,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_5)
  ;
  __android_log_print(4,iVar1,DAT_0006fed0 + 0x6fdda,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_6)
  ;
  __android_log_print(4,iVar1,DAT_0006fed4 + 0x6fdf2,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_9)
  ;
  __android_log_print(4,iVar1,DAT_0006fed8 + 0x6fe0a,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_12
                     );
  if (param_2 != 0) {
    __android_log_print(4,DAT_0006fedc + 0x6fe2e,DAT_0006fee0 + 0x6fe24,
                        *(undefined4 *)(param_1 + 0xfc0),iVar2,"m_dumpPerframeNodeGroupInfo",0x75d,
                        param_2);
  }
  return;
}



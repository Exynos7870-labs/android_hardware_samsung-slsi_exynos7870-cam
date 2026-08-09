/* Function: m_dumpPerframeNodeGroupInfo   @   0006fbd4 */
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
    __android_log_print(4,DAT_0006fcd8 + 0x6fc0c,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%s) ++++++++++++++++++++",
                        *(undefined4 *)(param_1 + 0xfc0),param_1 + 0x1ac,
                        "m_dumpPerframeNodeGroupInfo",0x754,param_2);
  }
  iVar2 = param_1 + 0x1ac;
  iVar1 = DAT_0006fd18 + 0x6fc24;
  __android_log_print(4,iVar1,"[CAM_ID(%d)][%s]-\t\t perframeSupportNodeNum : %d",
                      *(undefined4 *)(param_1 + 0xfc0),iVar2,param_3);
  __android_log_print(4,iVar1,DAT_0006fd4c + 0x6fc42,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_5)
  ;
  __android_log_print(4,iVar1,DAT_0006fd50 + 0x6fc5a,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_6)
  ;
  __android_log_print(4,iVar1,DAT_0006fd54 + 0x6fc72,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_9)
  ;
  __android_log_print(4,iVar1,DAT_0006fd58 + 0x6fc8a,*(undefined4 *)(param_1 + 0xfc0),iVar2,param_12
                     );
  if (param_2 != 0) {
    __android_log_print(4,DAT_0006fd5c + 0x6fcae,DAT_0006fd60 + 0x6fca4,
                        *(undefined4 *)(param_1 + 0xfc0),iVar2,"m_dumpPerframeNodeGroupInfo",0x75d,
                        param_2);
  }
  return;
}



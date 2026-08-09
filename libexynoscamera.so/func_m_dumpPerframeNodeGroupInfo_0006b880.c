/* Function: m_dumpPerframeNodeGroupInfo   @   0006b880 */
/* Signature: undefined __thiscall m_dumpPerframeNodeGroupInfo(ExynosCameraMCPipe * this, char * param_1, ExynosCameraPerframeNodeGroupInfo param_2) */

/* virtual thunk to android::ExynosCameraMCPipe::m_dumpPerframeNodeGroupInfo(char const*,
   android::ExynosCameraPerframeNodeGroupInfo) */

void __thiscall
android::ExynosCameraMCPipe::m_dumpPerframeNodeGroupInfo
          (ExynosCameraMCPipe *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_60 [18];
  
  iVar1 = 0x44;
  iVar3 = *(int *)(*(int *)this + -0x138);
  puVar2 = auStack_60;
  puVar4 = (undefined4 *)register0x00000054;
  do {
    iVar1 = iVar1 + -4;
    *puVar2 = *puVar4;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 != 0);
  m_dumpPerframeNodeGroupInfo(this + iVar3,param_1,param_3,param_4);
  return;
}



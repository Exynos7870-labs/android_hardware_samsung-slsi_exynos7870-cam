/* Function: m_mBuf   @   0004f848 */
/* Signature: undefined __stdcall m_mBuf(ExynosCameraBuffer * param_1, int param_2) */

/* android::ExynosCameraNode::m_mBuf(android::ExynosCameraBuffer*, int) */

undefined4 android::ExynosCameraNode::m_mBuf(ExynosCameraBuffer *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34c));
  iVar4 = *(int *)(param_1 + *(int *)param_2 * 0x74 + 0x350);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34c));
  if (iVar4 == -1) {
    iVar4 = *(int *)(param_1 + 0x2f8);
    if ((byte)param_1[0x2dc] != 0) {
      iVar1 = 0;
      do {
        if (iVar4 != 2 && iVar4 != 4) {
          uVar3 = *(undefined4 *)(param_1 + 0x214);
          iVar2 = DAT_0004f914 + 0x4f8f0;
          iVar1 = DAT_0004f910 + 0x4f8f2;
          goto LAB_0004f8f0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)(byte)param_1[0x2dc]);
    }
    if (iVar4 == 2 || iVar4 == 4) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x214);
    iVar2 = DAT_0004f91c + 0x4f8d6;
    iVar1 = DAT_0004f918 + 0x4f8d8;
LAB_0004f8f0:
    __android_log_print(6,iVar1,iVar2,uVar3,param_1 + 0x12,"m_mBuf",iVar4);
  }
  else {
    __android_log_print(6,DAT_0004f908 + 0x4f88a,DAT_0004f90c + 0x4f88c,
                        *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,"m_mBuf",
                        *(undefined4 *)param_2);
    m_printBufferQ((ExynosCameraNode *)param_1);
  }
  return 0xffffffff;
}



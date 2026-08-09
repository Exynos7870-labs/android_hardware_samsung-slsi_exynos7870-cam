/* Function: m_mBuf   @   00057800 */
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
          iVar2 = DAT_000578cc + 0x578a8;
          iVar1 = DAT_000578c8 + 0x578aa;
          goto LAB_000578a8;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)(byte)param_1[0x2dc]);
    }
    if (iVar4 == 2 || iVar4 == 4) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x214);
    iVar2 = DAT_000578d4 + 0x5788e;
    iVar1 = DAT_000578d0 + 0x57890;
LAB_000578a8:
    __android_log_print(6,iVar1,iVar2,uVar3,param_1 + 0x12,"m_mBuf",iVar4);
  }
  else {
    __android_log_print(6,DAT_000578c0 + 0x57842,DAT_000578c4 + 0x57844,
                        *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,"m_mBuf",
                        *(undefined4 *)param_2);
    m_printBufferQ((ExynosCameraNode *)param_1);
  }
  return 0xffffffff;
}



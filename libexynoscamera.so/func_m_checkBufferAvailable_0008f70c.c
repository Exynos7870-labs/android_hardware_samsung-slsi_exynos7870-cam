/* Function: m_checkBufferAvailable   @   0008f70c */
/* Signature: undefined __thiscall m_checkBufferAvailable(ExynosCamera * this, uint param_1, ExynosCameraBufferManager * param_2) */

/* android::ExynosCamera::m_checkBufferAvailable(unsigned int, android::ExynosCameraBufferManager*)
    */

int __thiscall
android::ExynosCamera::m_checkBufferAvailable
          (ExynosCamera *this,uint param_1,ExynosCameraBufferManager *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    iVar2 = ExynosCameraBufferManager::getNumOfAvailableBuffer(param_2);
    if (iVar2 < 1) {
      usleep(5000);
      iVar2 = -1;
    }
    else {
      iVar2 = 0;
    }
    if (iVar4 == (iVar4 / 10) * 10) {
      __android_log_print(5,DAT_0008f7b8 + 0x8f77e,DAT_0008f7bc + 0x8f780,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_checkBufferAvailable",0x12be,
                          iVar4,param_1);
    }
    bVar6 = SBORROW4(iVar3,0x256);
    iVar1 = iVar3 + -0x256;
    bVar5 = iVar3 == 0x256;
    if (iVar3 < 599) {
      bVar6 = SBORROW4(iVar2,-1);
      iVar1 = iVar2 + 1;
      bVar5 = iVar2 == -1;
    }
  } while ((bVar5 || iVar1 < 0 != bVar6) && (iVar3 = iVar4, this[0xaa0] == (ExynosCamera)0x0));
  return iVar2;
}



/* Function: m_checkBufferAvailable   @   0009bfb0 */
/* Signature: undefined __thiscall m_checkBufferAvailable(ExynosCamera3 * this, uint param_1, ExynosCameraBufferManager * param_2) */

/* android::ExynosCamera3::m_checkBufferAvailable(unsigned int, android::ExynosCameraBufferManager*)
    */

int __thiscall
android::ExynosCamera3::m_checkBufferAvailable
          (ExynosCamera3 *this,uint param_1,ExynosCameraBufferManager *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 1;
    iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer(param_2);
    if (iVar1 < 1) {
      usleep(5000);
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
    }
    if (iVar2 == (iVar2 / 10) * 10) {
      __android_log_print(5,DAT_0009c054 + 0x9c024,DAT_0009c058 + 0x9c026,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_checkBufferAvailable",0x1fbd,
                          iVar2,param_1);
    }
  } while ((iVar3 < 599) && (iVar3 = iVar2, iVar1 < 0));
  return iVar1;
}



/* Function: m_decreaseYuvStreamCount   @   00083698 */
/* Signature: undefined __thiscall m_decreaseYuvStreamCount(ExynosCameraStreamManager * this, int param_1) */

/* android::ExynosCameraStreamManager::m_decreaseYuvStreamCount(int) */

undefined4 __thiscall
android::ExynosCameraStreamManager::m_decreaseYuvStreamCount
          (ExynosCameraStreamManager *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 < 0) {
    __android_log_print(6,DAT_000836e8 + 0x836dc,DAT_000836ec + 0x836d6,"m_decreaseYuvStreamCount",
                        0x2d6,param_1);
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = 0;
    do {
      if (*(int *)(this + iVar2 * 4 + 0x28) == param_1) {
        *(undefined4 *)(this + iVar2 * 4 + 0x28) = 0xffffffff;
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 3);
    uVar1 = 0;
  }
  return uVar1;
}



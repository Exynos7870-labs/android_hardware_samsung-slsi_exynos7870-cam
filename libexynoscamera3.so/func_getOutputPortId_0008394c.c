/* Function: getOutputPortId   @   0008394c */
/* Signature: undefined __thiscall getOutputPortId(ExynosCameraStreamManager * this, int param_1) */

/* android::ExynosCameraStreamManager::getOutputPortId(int) */

int __thiscall
android::ExynosCameraStreamManager::getOutputPortId(ExynosCameraStreamManager *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_1) {
    iVar1 = -1;
    iVar2 = 0;
    do {
      if (*(int *)(this + iVar2 * 4 + 0x28) == param_1) {
        iVar1 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 3);
    return iVar1;
  }
  __android_log_print(6,DAT_00083994 + 0x83986,DAT_00083998 + 0x83980,DAT_0008399c + 0x83988,0x21d,
                      param_1);
  return -1;
}



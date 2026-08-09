/* Function: getNumOfAvailableAndNoneBuffer   @   00079624 */
/* Signature: undefined __thiscall getNumOfAvailableAndNoneBuffer(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::getNumOfAvailableAndNoneBuffer() */

int __thiscall
android::ExynosCameraBufferManager::getNumOfAvailableAndNoneBuffer(ExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  ExynosCameraBufferManager *pEVar3;
  int iVar4;
  
  if (0 < *(int *)(this + 0x10)) {
    iVar2 = *(int *)(this + 0xfc4);
    iVar4 = iVar2 + *(int *)(this + 0x10);
    iVar1 = 0;
    pEVar3 = this + iVar2 * 0x74 + 0x94;
    do {
      iVar2 = iVar2 + 1;
      if (*(uint *)pEVar3 < 2) {
        iVar1 = iVar1 + 1;
      }
      pEVar3 = pEVar3 + 0x74;
    } while (iVar2 < iVar4);
    return iVar1;
  }
  return 0;
}



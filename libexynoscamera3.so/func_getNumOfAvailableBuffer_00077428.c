/* Function: getNumOfAvailableBuffer   @   00077428 */
/* Signature: undefined __thiscall getNumOfAvailableBuffer(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::getNumOfAvailableBuffer() */

int __thiscall
android::ExynosCameraBufferManager::getNumOfAvailableBuffer(ExynosCameraBufferManager *this)

{
  int iVar1;
  ExynosCameraBufferManager *pEVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(this + 0x10);
  if (iVar4 < 1) {
    iVar1 = 0;
  }
  else {
    iVar3 = *(int *)(this + 0xfc4);
    iVar5 = iVar3 + iVar4;
    iVar1 = 0;
    pEVar2 = this + iVar3 * 0x74 + 0x94;
    do {
      iVar3 = iVar3 + 1;
      if (*(int *)pEVar2 == 1) {
        iVar1 = iVar1 + 1;
      }
      pEVar2 = pEVar2 + 0x74;
    } while (iVar3 < iVar5);
  }
  if (*(int *)(this + 0xfc0) == 1) {
    iVar1 = (iVar1 - iVar4) + *(int *)(this + 0x14);
  }
  return iVar1;
}



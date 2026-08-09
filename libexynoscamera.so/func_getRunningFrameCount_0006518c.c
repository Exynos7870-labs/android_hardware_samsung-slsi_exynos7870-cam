/* Function: getRunningFrameCount   @   0006518c */
/* Signature: undefined __thiscall getRunningFrameCount(ExynosCameraMCPipe * this) */

/* virtual thunk to android::ExynosCameraMCPipe::getRunningFrameCount() */

int __thiscall android::ExynosCameraMCPipe::getRunningFrameCount(ExynosCameraMCPipe *this)

{
  int iVar1;
  int iVar2;
  ExynosCameraMCPipe *pEVar3;
  
  iVar2 = *(int *)(this + *(int *)(*(int *)this + -0xcc) + 0xd54);
  if (iVar2 != 0) {
    iVar1 = 0;
    pEVar3 = this + *(int *)(*(int *)this + -0xcc) + 0xc;
    do {
      if (*(int *)pEVar3 != 0) {
        iVar1 = iVar1 + 1;
      }
      iVar2 = iVar2 + -1;
      pEVar3 = pEVar3 + 4;
    } while (iVar2 != 0);
    return iVar1;
  }
  return 0;
}



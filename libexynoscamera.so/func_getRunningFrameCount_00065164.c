/* Function: getRunningFrameCount   @   00065164 */
/* Signature: undefined __thiscall getRunningFrameCount(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::getRunningFrameCount() */

int __thiscall android::ExynosCameraMCPipe::getRunningFrameCount(ExynosCameraMCPipe *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(uint *)(this + 0xd54) != 0) {
    uVar3 = 0;
    iVar2 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      if (*(int *)(this + iVar1 + 0xc) != 0) {
        iVar2 = iVar2 + 1;
      }
    } while (uVar3 < *(uint *)(this + 0xd54));
    return iVar2;
  }
  return 0;
}



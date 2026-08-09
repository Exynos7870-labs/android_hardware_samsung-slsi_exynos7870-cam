/* Function: getRunningFrameCount   @   0006e144 */
/* Signature: undefined __thiscall getRunningFrameCount(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::getRunningFrameCount() */

int __thiscall android::ExynosCameraPipe::getRunningFrameCount(ExynosCameraPipe *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(uint *)(this + 0xfc8) != 0) {
    uVar3 = 0;
    iVar2 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      if (*(int *)(this + iVar1 + 0x2b8) != 0) {
        iVar2 = iVar2 + 1;
      }
    } while (uVar3 < *(uint *)(this + 0xfc8));
    return iVar2;
  }
  return 0;
}



/* Function: getAvailableIncreaseBufferCount   @   00079544 */
/* Signature: undefined __thiscall getAvailableIncreaseBufferCount(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::getAvailableIncreaseBufferCount() */

int __thiscall
android::ExynosCameraBufferManager::getAvailableIncreaseBufferCount(ExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_000795d0 + 0x79568;
  __android_log_print(4,iVar2,DAT_000795d4 + 0x7956e,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      "getAvailableIncreaseBufferCount",0x566,*(undefined4 *)(this + 0xfc0));
  iVar1 = 0;
  if (*(int *)(this + 0xfc0) == 1) {
    iVar1 = *(int *)(this + 0x14) - *(int *)(this + 0x10);
  }
  __android_log_print(4,iVar2,DAT_000795d8 + 0x7959a,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      "getAvailableIncreaseBufferCount",0x56d,*(int *)(this + 0x14),
                      *(int *)(this + 0x10),iVar1);
  return iVar1;
}



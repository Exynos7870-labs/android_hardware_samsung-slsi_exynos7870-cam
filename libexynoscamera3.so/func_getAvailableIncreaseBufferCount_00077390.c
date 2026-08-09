/* Function: getAvailableIncreaseBufferCount   @   00077390 */
/* Signature: undefined __thiscall getAvailableIncreaseBufferCount(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::getAvailableIncreaseBufferCount() */

int __thiscall
android::ExynosCameraBufferManager::getAvailableIncreaseBufferCount(ExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0007741c + 0x773b4;
  __android_log_print(4,iVar2,DAT_00077420 + 0x773ba,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      "getAvailableIncreaseBufferCount",0x566,*(undefined4 *)(this + 0xfc0));
  iVar1 = 0;
  if (*(int *)(this + 0xfc0) == 1) {
    iVar1 = *(int *)(this + 0x14) - *(int *)(this + 0x10);
  }
  __android_log_print(4,iVar2,DAT_00077424 + 0x773e6,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      "getAvailableIncreaseBufferCount",0x56d,*(int *)(this + 0x14),
                      *(int *)(this + 0x10),iVar1);
  return iVar1;
}



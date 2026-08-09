/* Function: m_increaseYuvStreamCount   @   000839a0 */
/* Signature: undefined __thiscall m_increaseYuvStreamCount(ExynosCameraStreamManager * this, int param_1) */

/* android::ExynosCameraStreamManager::m_increaseYuvStreamCount(int) */

undefined4 __thiscall
android::ExynosCameraStreamManager::m_increaseYuvStreamCount
          (ExynosCameraStreamManager *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = (int)((longlong)param_1 * -0x6db6db6d + ((ulonglong)(uint)param_1 << 0x20) >> 0x20);
  uVar2 = param_1 + ((iVar1 >> 2) - (iVar1 >> 0x1f)) * -7;
  if (uVar2 < 7) {
    if ((1 << (uVar2 & 0xff) & 0x69U) == 0) {
      iVar1 = *(int *)(this + 0x20);
      *(int *)(this + 0x20) = iVar1 + 1;
      *(int *)(this + iVar1 * 4 + 0x28) = param_1;
    }
    uVar3 = 0;
  }
  else {
    __android_log_print(6,DAT_00083a20 + 0x83a14,"ERR(%s[%d]):Unsupported stream id %d",
                        "m_increaseYuvStreamCount",0x2c3);
    uVar3 = 0xffffffea;
  }
  if (*(int *)(this + 0x24) < *(int *)(this + 0x20)) {
    __android_log_print(6,DAT_00083a68 + 0x839fc,DAT_00083a6c + 0x839fa,"m_increaseYuvStreamCount",
                        0x2ca,*(int *)(this + 0x24),*(int *)(this + 0x20));
    uVar3 = 0xffffffda;
  }
  return uVar3;
}



/* Function: setContigBufCount   @   00078930 */
/* Signature: undefined __thiscall setContigBufCount(ExynosCameraBufferManager * this, int param_1) */

/* android::ExynosCameraBufferManager::setContigBufCount(int) */

void __thiscall
android::ExynosCameraBufferManager::setContigBufCount(ExynosCameraBufferManager *this,int param_1)

{
  __android_log_print(4,DAT_00078954 + 0x78946,"INFO(%s[%d]):reservedMemoryCount(%d)",
                      "setContigBufCount",0x140,param_1);
  *(int *)(this + 8) = param_1;
  return;
}



/* Function: deleteStream   @   00083534 */
/* Signature: undefined __thiscall deleteStream(ExynosCameraStreamManager * this, int param_1) */

/* android::ExynosCameraStreamManager::deleteStream(int) */

int __thiscall
android::ExynosCameraStreamManager::deleteStream(ExynosCameraStreamManager *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = m_delete(this,param_1,(map *)(this + 0x10),(Mutex *)(this + 0x1c));
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0008358c + 0x8355e,"ERR(%s[%d]):eraseStream failed stream id(%d)",
                        "deleteStream",0x1cb,param_1);
  }
  iVar2 = m_decreaseYuvStreamCount(this,param_1);
  if (iVar2 != 0) {
    __android_log_print(6,DAT_000835d0 + 0x83580,
                        "ERR(%s[%d]):Failed to decreaseYuvStreamCount. streamId %d","deleteStream",
                        0x1d1,param_1);
  }
  return iVar2;
}



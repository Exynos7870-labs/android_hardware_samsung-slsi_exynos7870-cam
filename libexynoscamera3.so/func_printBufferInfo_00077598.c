/* Function: printBufferInfo   @   00077598 */
/* Signature: undefined __thiscall printBufferInfo(ExynosCameraBufferManager * this, char * param_1, int param_2, int param_3, int param_4) */

/* android::ExynosCameraBufferManager::printBufferInfo(char const*, int, int, int) */

void __thiscall
android::ExynosCameraBufferManager::printBufferInfo
          (ExynosCameraBufferManager *this,char *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4 * 4 + param_3 * 0x74;
  __android_log_print(4,DAT_000775d8 + 0x775c8,DAT_000775dc + 0x775ce,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,param_1,param_2,param_3,param_4,
                      *(undefined4 *)(this + iVar1 + 0x3c),*(undefined4 *)(this + iVar1 + 0x78),
                      *(undefined4 *)(this + iVar1 + 0x50));
  return;
}



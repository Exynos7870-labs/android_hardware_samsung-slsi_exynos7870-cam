/* Function: printBufferState   @   00077524 */
/* Signature: undefined __thiscall printBufferState(ExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::ExynosCameraBufferManager::printBufferState(int, int) */

void __thiscall
android::ExynosCameraBufferManager::printBufferState
          (ExynosCameraBufferManager *this,int param_1,int param_2)

{
  __android_log_print(4,DAT_0007756c + 0x77562,DAT_00077570 + 0x7755a,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,DAT_00077568 + 0x77556,0x59c,param_1,param_2,
                      *(undefined4 *)(this + param_2 * 4 + param_1 * 0x74 + 0x3c),
                      *(undefined4 *)(this + param_1 * 0x74 + 0x94));
  return;
}



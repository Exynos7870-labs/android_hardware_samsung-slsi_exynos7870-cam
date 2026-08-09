/* Function: printBufferState   @   000796d8 */
/* Signature: undefined __thiscall printBufferState(ExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::ExynosCameraBufferManager::printBufferState(int, int) */

void __thiscall
android::ExynosCameraBufferManager::printBufferState
          (ExynosCameraBufferManager *this,int param_1,int param_2)

{
  __android_log_print(4,DAT_00079720 + 0x79716,DAT_00079724 + 0x7970e,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,DAT_0007971c + 0x7970a,0x59c,param_1,param_2,
                      *(undefined4 *)(this + param_2 * 4 + param_1 * 0x74 + 0x3c),
                      *(undefined4 *)(this + param_1 * 0x74 + 0x94));
  return;
}



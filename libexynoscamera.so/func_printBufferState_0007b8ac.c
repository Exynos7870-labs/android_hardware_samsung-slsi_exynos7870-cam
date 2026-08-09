/* Function: printBufferState   @   0007b8ac */
/* Signature: undefined __thiscall printBufferState(GrallocExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::GrallocExynosCameraBufferManager::printBufferState(int, int) */

void __thiscall
android::GrallocExynosCameraBufferManager::printBufferState
          (GrallocExynosCameraBufferManager *this,int param_1,int param_2)

{
  __android_log_print(4,DAT_0007b900 + 0x7b8f6,DAT_0007b904 + 0x7b8ee,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,DAT_0007b8fc + 0x7b8ea,0x9e8,param_1,param_2,
                      *(undefined4 *)(this + param_2 * 4 + param_1 * 0x74 + 0x3c),
                      *(undefined4 *)(this + param_1 * 0x74 + 0x94),this[param_1 + 0x1188]);
  return;
}



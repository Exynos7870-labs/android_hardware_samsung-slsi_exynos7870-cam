/* Function: cancelBuffer   @   00077228 */
/* Signature: undefined __thiscall cancelBuffer(ExynosCameraBufferManager * this, int param_1, bool param_2) */

/* android::ExynosCameraBufferManager::cancelBuffer(int, bool) */

void __thiscall
android::ExynosCameraBufferManager::cancelBuffer
          (ExynosCameraBufferManager *this,int param_1,bool param_2)

{
  if (param_2) {
    __android_log_print(3,DAT_00077270 + 0x77254,DAT_00077274 + 0x77256,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_0007726c + 0x7724a,0x33e,
                        param_1);
  }
  putBuffer(this,param_1,0);
  return;
}



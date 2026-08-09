/* Function: cancelBuffer   @   000793dc */
/* Signature: undefined __thiscall cancelBuffer(ExynosCameraBufferManager * this, int param_1, bool param_2) */

/* android::ExynosCameraBufferManager::cancelBuffer(int, bool) */

void __thiscall
android::ExynosCameraBufferManager::cancelBuffer
          (ExynosCameraBufferManager *this,int param_1,bool param_2)

{
  if (param_2) {
    __android_log_print(3,DAT_00079424 + 0x79408,DAT_00079428 + 0x7940a,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_00079420 + 0x793fe,0x33e,
                        param_1);
  }
  (*(code *)(DAT_000cbf04 + 0xcbf08))(this,param_1,0);
  return;
}



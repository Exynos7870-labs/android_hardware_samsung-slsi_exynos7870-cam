/* Function: getBufStride   @   0007b7d8 */
/* Signature: undefined __thiscall getBufStride(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::getBufStride() */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::getBufStride(GrallocExynosCameraBufferManager *this)

{
  __android_log_print(4,DAT_0007b7fc + 0x7b7f0,"INFO(%s):bufStride=%d","getBufStride",
                      *(undefined4 *)(this + 0x11b4));
  return *(undefined4 *)(this + 0x11b4);
}



/* Function: getBufStride   @   00079624 */
/* Signature: undefined __thiscall getBufStride(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::getBufStride() */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::getBufStride(GrallocExynosCameraBufferManager *this)

{
  __android_log_print(4,DAT_00079648 + 0x7963c,"INFO(%s):bufStride=%d","getBufStride",
                      *(undefined4 *)(this + 0x11b4));
  return *(undefined4 *)(this + 0x11b4);
}



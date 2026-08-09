/* Function: getYuvStreamId   @   00083904 */
/* Signature: undefined __thiscall getYuvStreamId(ExynosCameraStreamManager * this, int param_1) */

/* android::ExynosCameraStreamManager::getYuvStreamId(int) */

undefined4 __thiscall
android::ExynosCameraStreamManager::getYuvStreamId(ExynosCameraStreamManager *this,int param_1)

{
  if (2 < (uint)param_1) {
    __android_log_print(6,DAT_00083934 + 0x83922,DAT_00083938 + 0x8391c,"getYuvStreamId",0x210,
                        param_1);
    return 0xffffffff;
  }
  return *(undefined4 *)(this + param_1 * 4 + 0x28);
}



/* Function: getStreamId   @   0007f3b8 */
/* Signature: undefined __thiscall getStreamId(ExynosCamera3Request * this, int param_1) */

/* android::ExynosCamera3Request::getStreamId(int) */

undefined4 __thiscall
android::ExynosCamera3Request::getStreamId(ExynosCamera3Request *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < *(int *)(this + 0x17a3c))) {
    return *(undefined4 *)(this + param_1 * 4 + 0x17a00);
  }
  __android_log_print(6,DAT_0007f3f8 + 0x7f3ee,
                      "ERR(%s[%d]):Invalid buffer index(%d), outputBufferCount(%d)","getStreamId",
                      0x50e,param_1,*(int *)(this + 0x17a3c));
  return 0xffffffff;
}



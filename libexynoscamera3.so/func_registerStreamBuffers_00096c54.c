/* Function: registerStreamBuffers   @   00096c54 */
/* Signature: undefined __thiscall registerStreamBuffers(ExynosCamera3 * this, camera3_stream_buffer_set * param_1) */

/* android::ExynosCamera3::registerStreamBuffers(camera3_stream_buffer_set const*) */

undefined4 __thiscall
android::ExynosCamera3::registerStreamBuffers
          (ExynosCamera3 *this,camera3_stream_buffer_set *param_1)

{
  if (param_1 != (camera3_stream_buffer_set *)0x0) {
    return 0;
  }
  __android_log_print(6,DAT_00096c9c + 0x96c7a,"[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer_set is NULL",
                      *(undefined4 *)(this + 0x88),this + 0x8c,"registerStreamBuffers",0x680);
  return 0xffffffda;
}



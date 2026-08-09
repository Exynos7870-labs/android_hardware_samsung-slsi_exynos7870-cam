/* Function: m_registerBuffers   @   0009fd54 */
/* Signature: undefined __thiscall m_registerBuffers(ExynosCamera3 * this, ExynosCameraBufferManager * param_1, int param_2, camera3_stream_buffer * param_3) */

/* android::ExynosCamera3::m_registerBuffers(android::ExynosCameraBufferManager*, int,
   camera3_stream_buffer const*) */

uint __thiscall
android::ExynosCamera3::m_registerBuffers
          (ExynosCamera3 *this,ExynosCameraBufferManager *param_1,int param_2,
          camera3_stream_buffer *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != (ExynosCameraBufferManager *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x1c))
                      (param_1,param_2,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc),
                       *(undefined4 *)(param_3 + 0x10),0);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0009fdbc + 0x9fd9c,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):putBuffer(%d) fail(%d)",
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_registerBuffers",0x1c8a,
                          param_2,uVar1);
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}



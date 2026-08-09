/* Function: m_checkValidFrameCount   @   0006fe90 */
/* Signature: undefined __thiscall m_checkValidFrameCount(ExynosCameraPipe * this, camera2_stream * param_1) */

/* android::ExynosCameraPipe::m_checkValidFrameCount(camera2_stream*) */

bool __thiscall
android::ExynosCameraPipe::m_checkValidFrameCount(ExynosCameraPipe *this,camera2_stream *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == (camera2_stream *)0x0) {
    __android_log_print(6,DAT_0006ff80 + 0x6fec0,DAT_0006ff84 + 0x6fec2,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006ff7c + 0x6feb6,0x7a4);
    bVar3 = false;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      __android_log_print(6,DAT_0006ff30 + 0x6feec,DAT_0006ff34 + 0x6feee,
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006ff2c + 0x6fee2,0x7b4,0)
      ;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      __android_log_print(6,DAT_0006ff3c + 0x6ff18,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):invalid fvalid(%d). so fail",
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006ff38 + 0x6ff0e,0x7bb,0)
      ;
    }
    bVar3 = iVar2 != 0 && iVar1 != 0;
    if (*(int *)(param_1 + 4) != 0) {
      *(int *)(this + 0x1144) = *(int *)(param_1 + 4);
    }
  }
  return bVar3;
}



/* Function: m_checkValidFrameCount   @   00070010 */
/* Signature: undefined __thiscall m_checkValidFrameCount(ExynosCameraPipe * this, camera2_stream * param_1) */

/* android::ExynosCameraPipe::m_checkValidFrameCount(camera2_stream*) */

bool __thiscall
android::ExynosCameraPipe::m_checkValidFrameCount(ExynosCameraPipe *this,camera2_stream *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == (camera2_stream *)0x0) {
    __android_log_print(6,DAT_00070100 + 0x70040,DAT_00070104 + 0x70042,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_000700fc + 0x70036,0x7a4);
    bVar3 = false;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      __android_log_print(6,DAT_000700b0 + 0x7006c,DAT_000700b4 + 0x7006e,
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_000700ac + 0x70062,0x7b4,0)
      ;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      __android_log_print(6,DAT_000700bc + 0x70098,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):invalid fvalid(%d). so fail",
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_000700b8 + 0x7008e,0x7bb,0)
      ;
    }
    bVar3 = iVar2 != 0 && iVar1 != 0;
    if (*(int *)(param_1 + 4) != 0) {
      *(int *)(this + 0x1144) = *(int *)(param_1 + 4);
    }
  }
  return bVar3;
}



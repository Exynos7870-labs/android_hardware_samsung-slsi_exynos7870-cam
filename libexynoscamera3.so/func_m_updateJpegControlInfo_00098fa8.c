/* Function: m_updateJpegControlInfo   @   00098fa8 */
/* Signature: undefined __thiscall m_updateJpegControlInfo(ExynosCamera3 * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera3::m_updateJpegControlInfo(camera2_shot_ext const*) */

int __thiscall
android::ExynosCamera3::m_updateJpegControlInfo(ExynosCamera3 *this,camera2_shot_ext *param_1)

{
  int iVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_000990b4 + 0x99072,"[CAM_ID(%d)][%s]-ERR(%s[%d]):shot_ext is NULL",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"m_updateJpegControlInfo",0xfd3);
    iVar1 = -0x16;
  }
  else {
    iVar1 = ExynosCamera3Parameters::checkJpegQuality
                      (*(ExynosCamera3Parameters **)(this + 0xc),(uint)(byte)param_1[0x36c]);
    if (iVar1 != 0) {
      __android_log_print(6,DAT_0009909c + 0x98fe4,DAT_000990a0 + 0x98fe6,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_updateJpegControlInfo",0xfd9,
                          param_1[0x36c]);
    }
    iVar1 = ExynosCamera3Parameters::checkThumbnailSize
                      (*(ExynosCamera3Parameters **)(this + 0xc),*(int *)(param_1 + 0x370),
                       *(int *)(param_1 + 0x374));
    if (iVar1 != 0) {
      __android_log_print(6,DAT_000990a4 + 0x99018,DAT_000990a8 + 0x9901a,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_updateJpegControlInfo",0xfe1,
                          *(undefined4 *)(param_1 + 0x370),*(undefined4 *)(param_1 + 0x374));
    }
    iVar1 = ExynosCamera3Parameters::checkThumbnailQuality
                      (*(ExynosCamera3Parameters **)(this + 0xc),(uint)(byte)param_1[0x36d]);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_000990ac + 0x9904e,DAT_000990b0 + 0x99050,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_updateJpegControlInfo",0xfe6,
                          param_1[0x36d]);
    }
  }
  return iVar1;
}



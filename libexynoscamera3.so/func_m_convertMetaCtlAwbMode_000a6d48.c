/* Function: m_convertMetaCtlAwbMode   @   000a6d48 */
/* Signature: undefined __thiscall m_convertMetaCtlAwbMode(ExynosCamera3Parameters * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera3Parameters::m_convertMetaCtlAwbMode(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_convertMetaCtlAwbMode
          (ExynosCamera3Parameters *this,camera2_shot_ext *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x260) - 2;
  if (7 < uVar1) {
    __android_log_print(6,DAT_000a6d9c + 0xa6d78,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Unsupported awbMode(%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"m_convertMetaCtlAwbMode",0xdf1,
                        *(int *)(param_1 + 0x260));
    return 0xffffffea;
  }
  return *(undefined4 *)(&DAT_000a6dd8 + uVar1 * 4);
}



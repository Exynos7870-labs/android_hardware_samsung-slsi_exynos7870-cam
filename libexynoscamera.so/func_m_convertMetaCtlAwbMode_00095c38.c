/* Function: m_convertMetaCtlAwbMode   @   00095c38 */
/* Signature: undefined __thiscall m_convertMetaCtlAwbMode(ExynosCamera1Parameters * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera1Parameters::m_convertMetaCtlAwbMode(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_convertMetaCtlAwbMode
          (ExynosCamera1Parameters *this,camera2_shot_ext *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x260) - 2;
  if (7 < uVar1) {
    __android_log_print(6,DAT_00095c68 + 0x95c5a,"ERR(%s):Unsupported awbMode(%d)",
                        "m_convertMetaCtlAwbMode",*(int *)(param_1 + 0x260));
    return 0xffffffea;
  }
  return *(undefined4 *)(&DAT_00095ca4 + uVar1 * 4);
}



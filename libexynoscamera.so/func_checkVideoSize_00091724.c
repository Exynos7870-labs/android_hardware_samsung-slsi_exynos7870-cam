/* Function: checkVideoSize   @   00091724 */
/* Signature: undefined __thiscall checkVideoSize(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkVideoSize(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkVideoSize
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_000917c0 + 0x91734);
  iStack_10 = 0;
  android::CameraParameters::getVideoSize((int *)param_1,&iStack_10);
  iVar1 = iStack_10;
  if (0 < iStack_10) {
    iVar1 = 0;
  }
  if ((iVar1 < 1) || (iVar1 = m_isSupportedVideoSize(this,iStack_10,0), iVar1 == 1)) {
    __android_log_print(4,DAT_000917c8 + 0x91784,
                        "[CAM_ID(%d)][%s]-INFO(%s):newVideo Size (%dx%d), ratioId(%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000917c4 + 0x91778,iStack_10,0,
                        *(undefined4 *)(this + 0x8030));
    *(undefined4 *)(this + 0x7fbc) = 0;
    *(int *)(this + 0x7fb8) = iStack_10;
    android::CameraParameters::setVideoSize((int)(this + 400),iStack_10);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  if (**(int **)(DAT_0009180c + 0x917b0) == local_c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



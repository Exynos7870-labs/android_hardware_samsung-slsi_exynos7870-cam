/* Function: checkVideoSize   @   000a32b8 */
/* Signature: undefined __thiscall checkVideoSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::checkVideoSize(int, int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::checkVideoSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  if (0 < param_1) {
    iVar1 = param_2;
  }
  if ((iVar1 < 1) || (iVar1 = m_isSupportedVideoSize(this,param_1,param_2), iVar1 == 1)) {
    __android_log_print(4,DAT_000a331c + 0xa32ea,
                        "[CAM_ID(%d)][%s]-INFO(%s):newVideo Size (%dx%d), ratioId(%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,DAT_000a3318 + 0xa32f2,param_1,
                        param_2,*(undefined4 *)(this + 0x7fa8));
    *(int *)(this + 0x7f30) = param_1;
    *(int *)(this + 0x7f34) = param_2;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



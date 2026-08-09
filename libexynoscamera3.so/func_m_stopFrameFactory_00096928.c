/* Function: m_stopFrameFactory   @   00096928 */
/* Signature: undefined __thiscall m_stopFrameFactory(ExynosCamera3 * this, ExynosCamera3FrameFactory * param_1) */

/* android::ExynosCamera3::m_stopFrameFactory(android::ExynosCamera3FrameFactory*) */

uint __thiscall
android::ExynosCamera3::m_stopFrameFactory(ExynosCamera3 *this,ExynosCamera3FrameFactory *param_1)

{
  int iVar1;
  uint uVar2;
  
  __android_log_print(3,DAT_000969b4 + 0x9694c,DAT_000969b8 + 0x9694e,*(undefined4 *)(this + 0x88),
                      this + 0x8c,"m_stopFrameFactory",0xee8);
  if ((param_1 == (ExynosCamera3FrameFactory *)0x0) ||
     (iVar1 = (**(code **)(*(int *)param_1 + 0x18))(param_1), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (0x7fffffff < uVar2) {
      __android_log_print(6,DAT_000969bc + 0x9698a,"[CAM_ID(%d)][%s]-ERR(%s[%d]):stopPipe fail",
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_stopFrameFactory",0xeec);
      return uVar2;
    }
  }
  this[0x1c8] = (ExynosCamera3)0x0;
  return uVar2;
}



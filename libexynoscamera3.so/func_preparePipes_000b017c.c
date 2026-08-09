/* Function: preparePipes   @   000b017c */
/* Signature: undefined __thiscall preparePipes(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::preparePipes() */

undefined4 __thiscall
android::ExynosCamera3FrameFactoryPreview::preparePipes(ExynosCamera3FrameFactoryPreview *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(this + 0x4be5c) == 0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x20))(), -1 < iVar1)) {
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_000b01d0 + 0xb01c0,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE prepare fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,DAT_000b01cc + 0xb01b6,0x513,iVar1);
    uVar2 = 0xffffffda;
  }
  return uVar2;
}



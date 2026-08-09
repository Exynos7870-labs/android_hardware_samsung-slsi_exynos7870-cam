/* Function: ~ExynosCamera3FrameFactoryPreview   @   000ae228 */
/* Signature: undefined __thiscall ~ExynosCamera3FrameFactoryPreview(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::~ExynosCamera3FrameFactoryPreview() */

void __thiscall
android::ExynosCamera3FrameFactoryPreview::~ExynosCamera3FrameFactoryPreview
          (ExynosCamera3FrameFactoryPreview *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_000ae26c + 0xae234) + 8;
  uVar1 = ExynosCamera3FrameFactory::destroy((ExynosCamera3FrameFactory *)this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000ae294 + 0xae25e,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCamera3FrameFactoryPreview",0x20)
    ;
  }
  ExynosCamera3FrameFactory::~ExynosCamera3FrameFactory((ExynosCamera3FrameFactory *)this);
  return;
}



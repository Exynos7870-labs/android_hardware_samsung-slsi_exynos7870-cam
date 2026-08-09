/* Function: ExynosCamera3FrameFactoryPreview   @   0009aa38 */
/* Signature: undefined __thiscall ExynosCamera3FrameFactoryPreview(ExynosCamera3FrameFactoryPreview * this, int param_1, ExynosCamera3Parameters * param_2) */

/* android::ExynosCamera3FrameFactoryPreview::ExynosCamera3FrameFactoryPreview(int,
   android::ExynosCamera3Parameters*) */

ExynosCamera3FrameFactoryPreview * __thiscall
android::ExynosCamera3FrameFactoryPreview::ExynosCamera3FrameFactoryPreview
          (ExynosCamera3FrameFactoryPreview *this,int param_1,ExynosCamera3Parameters *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  ExynosCamera3FrameFactory::ExynosCamera3FrameFactory((ExynosCamera3FrameFactory *)this);
  *(int *)this = *(int *)(DAT_0009aa9c + 0x9aa4c) + 8;
  m_init(this);
  *(ExynosCamera3Parameters **)(this + 0x4be48) = param_2;
  *(int *)(this + 4) = param_1;
  uVar1 = (**(code **)(*(int *)param_2 + 0x160))(param_2);
  *(undefined4 *)(this + 0x4be58) = uVar1;
  pcVar2 = "FrameFactoryFrontPreview";
  if (*(int *)(this + 4) == 0) {
    pcVar2 = "FrameFactoryBackPreview";
  }
  __strncpy_chk2(this + 8,pcVar2,0xff,0x100,0x19);
  return this;
}



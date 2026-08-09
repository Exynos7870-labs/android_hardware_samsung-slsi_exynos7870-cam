/* Function: ExynosCameraFrameFactoryFront   @   00089688 */
/* Signature: undefined __thiscall ExynosCameraFrameFactoryFront(ExynosCameraFrameFactoryFront * this, int param_1, ExynosCamera1Parameters * param_2) */

/* android::ExynosCameraFrameFactoryFront::ExynosCameraFrameFactoryFront(int,
   android::ExynosCamera1Parameters*) */

ExynosCameraFrameFactoryFront * __thiscall
android::ExynosCameraFrameFactoryFront::ExynosCameraFrameFactoryFront
          (ExynosCameraFrameFactoryFront *this,int param_1,ExynosCamera1Parameters *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  ExynosCameraFrameFactory::ExynosCameraFrameFactory((ExynosCameraFrameFactory *)this);
  *(int *)this = *(int *)(DAT_000896ec + 0x8969c) + 8;
  m_init(this);
  *(ExynosCamera1Parameters **)(this + 0x55c88) = param_2;
  *(int *)(this + 4) = param_1;
  uVar1 = (**(code **)(*(int *)param_2 + 0x164))(param_2);
  *(undefined4 *)(this + 0x55c98) = uVar1;
  pcVar2 = "FrameFactoryFrontDualPreview";
  if (*(int *)(this + 4) == 0) {
    pcVar2 = "FrameFactoryBackDualPreview";
  }
  __strncpy_chk2(this + 8,pcVar2,0xff,0x100,0x1d);
  return this;
}



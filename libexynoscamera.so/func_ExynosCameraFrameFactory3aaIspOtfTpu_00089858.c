/* Function: ExynosCameraFrameFactory3aaIspOtfTpu   @   00089858 */
/* Signature: undefined __thiscall ExynosCameraFrameFactory3aaIspOtfTpu(ExynosCameraFrameFactory3aaIspOtfTpu * this, int param_1, ExynosCamera1Parameters * param_2) */

/* android::ExynosCameraFrameFactory3aaIspOtfTpu::ExynosCameraFrameFactory3aaIspOtfTpu(int,
   android::ExynosCamera1Parameters*) */

ExynosCameraFrameFactory3aaIspOtfTpu * __thiscall
android::ExynosCameraFrameFactory3aaIspOtfTpu::ExynosCameraFrameFactory3aaIspOtfTpu
          (ExynosCameraFrameFactory3aaIspOtfTpu *this,int param_1,ExynosCamera1Parameters *param_2)

{
  undefined4 uVar1;
  
  ExynosCameraFrameFactory::ExynosCameraFrameFactory((ExynosCameraFrameFactory *)this);
  *(int *)this = *(int *)(DAT_000898c0 + 0x8986c) + 8;
  ExynosCameraFrameFactoryPreview::m_init((ExynosCameraFrameFactoryPreview *)this);
  *(int *)this = *(int *)(DAT_000898c4 + 0x8987c) + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
  *(ExynosCamera1Parameters **)(this + 0x55c88) = param_2;
  *(int *)(this + 4) = param_1;
  uVar1 = (**(code **)(*(int *)param_2 + 0x164))(param_2);
  *(undefined4 *)(this + 0x55c98) = uVar1;
  __strncpy_chk2(this + 8,"ExynosCameraFrameFactory3aaIspOtfTpu",0xff,0x100,0x25);
  return this;
}



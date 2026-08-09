/* Function: ExynosCameraFrameFactory3aaIspM2MTpu   @   0008972c */
/* Signature: undefined __thiscall ExynosCameraFrameFactory3aaIspM2MTpu(ExynosCameraFrameFactory3aaIspM2MTpu * this, int param_1, ExynosCamera1Parameters * param_2) */

/* android::ExynosCameraFrameFactory3aaIspM2MTpu::ExynosCameraFrameFactory3aaIspM2MTpu(int,
   android::ExynosCamera1Parameters*) */

ExynosCameraFrameFactory3aaIspM2MTpu * __thiscall
android::ExynosCameraFrameFactory3aaIspM2MTpu::ExynosCameraFrameFactory3aaIspM2MTpu
          (ExynosCameraFrameFactory3aaIspM2MTpu *this,int param_1,ExynosCamera1Parameters *param_2)

{
  undefined4 uVar1;
  
  ExynosCameraFrameFactory::ExynosCameraFrameFactory((ExynosCameraFrameFactory *)this);
  *(int *)this = *(int *)(DAT_00089794 + 0x89740) + 8;
  ExynosCameraFrameFactoryPreview::m_init((ExynosCameraFrameFactoryPreview *)this);
  *(int *)this = *(int *)(DAT_00089798 + 0x89750) + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
  *(ExynosCamera1Parameters **)(this + 0x55c88) = param_2;
  *(int *)(this + 4) = param_1;
  uVar1 = (**(code **)(*(int *)param_2 + 0x164))(param_2);
  *(undefined4 *)(this + 0x55c98) = uVar1;
  __strncpy_chk2(this + 8,"ExynosCameraFrameFactory3aaIspM2MTpu",0xff,0x100,0x25);
  return this;
}



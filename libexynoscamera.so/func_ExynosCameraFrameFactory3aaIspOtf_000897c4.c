/* Function: ExynosCameraFrameFactory3aaIspOtf   @   000897c4 */
/* Signature: undefined __thiscall ExynosCameraFrameFactory3aaIspOtf(ExynosCameraFrameFactory3aaIspOtf * this, int param_1, ExynosCamera1Parameters * param_2) */

/* android::ExynosCameraFrameFactory3aaIspOtf::ExynosCameraFrameFactory3aaIspOtf(int,
   android::ExynosCamera1Parameters*) */

ExynosCameraFrameFactory3aaIspOtf * __thiscall
android::ExynosCameraFrameFactory3aaIspOtf::ExynosCameraFrameFactory3aaIspOtf
          (ExynosCameraFrameFactory3aaIspOtf *this,int param_1,ExynosCamera1Parameters *param_2)

{
  undefined4 uVar1;
  
  ExynosCameraFrameFactory::ExynosCameraFrameFactory((ExynosCameraFrameFactory *)this);
  *(int *)this = *(int *)(DAT_0008982c + 0x897d8) + 8;
  ExynosCameraFrameFactoryPreview::m_init((ExynosCameraFrameFactoryPreview *)this);
  *(int *)this = *(int *)(DAT_00089830 + 0x897e8) + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
  *(ExynosCamera1Parameters **)(this + 0x55c88) = param_2;
  *(int *)(this + 4) = param_1;
  uVar1 = (**(code **)(*(int *)param_2 + 0x164))(param_2);
  *(undefined4 *)(this + 0x55c98) = uVar1;
  __strncpy_chk2(this + 8,"ExynosCameraFrameFactory3aaIspOtf",0xff,0x100,0x22);
  return this;
}



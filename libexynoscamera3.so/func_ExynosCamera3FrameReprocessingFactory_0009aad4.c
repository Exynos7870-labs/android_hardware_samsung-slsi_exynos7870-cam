/* Function: ExynosCamera3FrameReprocessingFactory   @   0009aad4 */
/* Signature: undefined __thiscall ExynosCamera3FrameReprocessingFactory(ExynosCamera3FrameReprocessingFactory * this, int param_1, ExynosCamera3Parameters * param_2) */

/* android::ExynosCamera3FrameReprocessingFactory::ExynosCamera3FrameReprocessingFactory(int,
   android::ExynosCamera3Parameters*) */

ExynosCamera3FrameReprocessingFactory * __thiscall
android::ExynosCamera3FrameReprocessingFactory::ExynosCamera3FrameReprocessingFactory
          (ExynosCamera3FrameReprocessingFactory *this,int param_1,ExynosCamera3Parameters *param_2)

{
  ExynosCamera3FrameFactory::ExynosCamera3FrameFactory
            ((ExynosCamera3FrameFactory *)this,param_1,param_2);
  *(int *)this = *(int *)(DAT_0009ab0c + 0x9aae6) + 8;
  m_init(this);
  __strncpy_chk2(this + 8,"ReprocessingFactory",0xff,0x100,0x14);
  return this;
}



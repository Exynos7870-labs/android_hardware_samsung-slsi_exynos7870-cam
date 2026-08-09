/* Function: ExynosCameraFrameFactoryVision   @   00089434 */
/* Signature: undefined __thiscall ExynosCameraFrameFactoryVision(ExynosCameraFrameFactoryVision * this, int param_1, ExynosCamera1Parameters * param_2) */

/* android::ExynosCameraFrameFactoryVision::ExynosCameraFrameFactoryVision(int,
   android::ExynosCamera1Parameters*) */

ExynosCameraFrameFactoryVision * __thiscall
android::ExynosCameraFrameFactoryVision::ExynosCameraFrameFactoryVision
          (ExynosCameraFrameFactoryVision *this,int param_1,ExynosCamera1Parameters *param_2)

{
  ExynosCameraFrameFactory::ExynosCameraFrameFactory
            ((ExynosCameraFrameFactory *)this,param_1,param_2);
  *(int *)this = *(int *)(DAT_0008946c + 0x89446) + 8;
  m_init(this);
  __strncpy_chk2(this + 8,"FrameFactoryVision",0xff,0x100,0x13);
  return this;
}



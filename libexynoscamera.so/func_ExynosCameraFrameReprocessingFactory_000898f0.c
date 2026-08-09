/* Function: ExynosCameraFrameReprocessingFactory   @   000898f0 */
/* Signature: undefined __thiscall ExynosCameraFrameReprocessingFactory(ExynosCameraFrameReprocessingFactory * this, int param_1, ExynosCamera1Parameters * param_2) */

/* android::ExynosCameraFrameReprocessingFactory::ExynosCameraFrameReprocessingFactory(int,
   android::ExynosCamera1Parameters*) */

ExynosCameraFrameReprocessingFactory * __thiscall
android::ExynosCameraFrameReprocessingFactory::ExynosCameraFrameReprocessingFactory
          (ExynosCameraFrameReprocessingFactory *this,int param_1,ExynosCamera1Parameters *param_2)

{
  ExynosCameraFrameFactory::ExynosCameraFrameFactory
            ((ExynosCameraFrameFactory *)this,param_1,param_2);
  *(int *)this = *(int *)(DAT_00089928 + 0x89902) + 8;
  m_init(this);
  __strncpy_chk2(this + 8,"ReprocessingFactory",0xff,0x100,0x14);
  return this;
}



/* Function: m_init   @   000b457c */
/* Signature: undefined __thiscall m_init(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::m_init() */

void __thiscall
android::ExynosCamera3FrameReprocessingFactory::m_init(ExynosCamera3FrameReprocessingFactory *this)

{
  ExynosCamera3FrameReprocessingFactory EVar1;
  
  this[0x4be9b] = (ExynosCamera3FrameReprocessingFactory)0x1;
  EVar1 = (ExynosCamera3FrameReprocessingFactory)
          ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4beb1] = EVar1;
  return;
}



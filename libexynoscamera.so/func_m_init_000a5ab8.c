/* Function: m_init   @   000a5ab8 */
/* Signature: undefined __thiscall m_init(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::m_init() */

void __thiscall
android::ExynosCameraFrameReprocessingFactory::m_init(ExynosCameraFrameReprocessingFactory *this)

{
  ExynosCameraFrameReprocessingFactory EVar1;
  
  this[0x55cdb] = (ExynosCameraFrameReprocessingFactory)0x1;
  EVar1 = (ExynosCameraFrameReprocessingFactory)
          ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  this[0x55ce4] = EVar1;
  return;
}



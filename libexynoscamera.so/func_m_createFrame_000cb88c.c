/* Function: m_createFrame   @   000cb88c */
/* Signature: undefined __thiscall m_createFrame(ExynosCameraFrameManager * this, ExynosCameraParameters * param_1, uint param_2, uint param_3) */

void __thiscall
android::ExynosCameraFrameManager::m_createFrame
          (ExynosCameraFrameManager *this,ExynosCameraParameters *param_1,uint param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000cb890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(m_deleteFrame + DAT_000cb894))(this);
  return;
}



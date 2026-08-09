/* Function: createFrame   @   000507ea */
/* Signature: undefined __stdcall createFrame(ExynosCameraParameters * param_1, uint param_2, uint param_3) */

/* android::ExynosCameraFrameManager::createFrame(android::ExynosCameraParameters*, unsigned int,
   unsigned int) */

void android::ExynosCameraFrameManager::createFrame
               (ExynosCameraParameters *param_1,uint param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000cb890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(m_deleteFrame + DAT_000cb894))(param_1);
  return;
}



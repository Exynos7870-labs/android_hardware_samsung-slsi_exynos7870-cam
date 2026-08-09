/* Function: deleteFrame   @   00050a68 */
/* Signature: undefined __stdcall deleteFrame(ExynosCameraFrame * param_1) */

/* android::ExynosCameraFrameManager::deleteFrame(android::ExynosCameraFrame*) */

void android::ExynosCameraFrameManager::deleteFrame(ExynosCameraFrame *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000cb8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(m_setOperMode + DAT_000cb8a4))(param_1);
  return;
}



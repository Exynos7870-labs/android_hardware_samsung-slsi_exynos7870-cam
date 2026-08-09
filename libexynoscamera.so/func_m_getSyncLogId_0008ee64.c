/* Function: m_getSyncLogId   @   0008ee64 */
/* Signature: undefined __stdcall m_getSyncLogId(void) */

/* android::ExynosCamera::m_getSyncLogId() */

void android::ExynosCamera::m_getSyncLogId(void)

{
  **(int **)(DAT_0008ee74 + 0x8ee6a) = **(int **)(DAT_0008ee74 + 0x8ee6a) + 1;
  return;
}



/* Function: m_getSyncLogId   @   000a15c4 */
/* Signature: undefined __stdcall m_getSyncLogId(void) */

/* android::ExynosCamera3::m_getSyncLogId() */

void android::ExynosCamera3::m_getSyncLogId(void)

{
  **(int **)(DAT_000a15d4 + 0xa15ca) = **(int **)(DAT_000a15d4 + 0xa15ca) + 1;
  return;
}



/* Function: getNeedFlash   @   0007c234 */
/* Signature: undefined __thiscall getNeedFlash(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::getNeedFlash() */

ExynosCameraActivityFlash __thiscall
android::ExynosCameraActivityFlash::getNeedFlash(ExynosCameraActivityFlash *this)

{
  __android_log_print(3,DAT_0007c258 + 0x7c250,"DEBUG(%s[%d]):m_isNeedFlash=%d","getNeedFlash",0x43b
                      ,this[0x18]);
  return this[0x18];
}



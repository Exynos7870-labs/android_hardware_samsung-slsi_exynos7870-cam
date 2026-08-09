/* Function: getMetaDataConverter   @   00080034 */
/* Signature: undefined __thiscall getMetaDataConverter(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::getMetaDataConverter() */

int __thiscall
android::ExynosCameraRequestManager::getMetaDataConverter(ExynosCameraRequestManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xfd5c);
  if (iVar1 == 0) {
    __android_log_print(3,DAT_00080088 + 0x80060,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_converter is NULL(%p)",
                        *(undefined4 *)(this + 0x148),this + 4,"getMetaDataConverter",0x5de,0);
    iVar1 = *(int *)(this + 0xfd5c);
  }
  return iVar1;
}



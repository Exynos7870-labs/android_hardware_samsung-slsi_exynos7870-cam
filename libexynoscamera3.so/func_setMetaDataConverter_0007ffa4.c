/* Function: setMetaDataConverter   @   0007ffa4 */
/* Signature: undefined __thiscall setMetaDataConverter(ExynosCameraRequestManager * this, ExynosCameraMetadataConverter * param_1) */

/* android::ExynosCameraRequestManager::setMetaDataConverter(android::ExynosCameraMetadataConverter*)
    */

undefined4 __thiscall
android::ExynosCameraRequestManager::setMetaDataConverter
          (ExynosCameraRequestManager *this,ExynosCameraMetadataConverter *param_1)

{
  if (*(int *)(this + 0xfd5c) != 0) {
    __android_log_print(3,DAT_0007fff4 + 0x7ffd0,0x7fff8,*(undefined4 *)(this + 0x148),this + 4,
                        "setMetaDataConverter",0x5d5,*(int *)(this + 0xfd5c));
  }
  *(ExynosCameraMetadataConverter **)(this + 0xfd5c) = param_1;
  return 0;
}



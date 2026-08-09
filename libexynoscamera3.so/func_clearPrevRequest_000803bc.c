/* Function: clearPrevRequest   @   000803bc */
/* Signature: undefined __stdcall clearPrevRequest(void) */

/* android::ExynosCameraRequestManager::clearPrevRequest() */

undefined4 android::ExynosCameraRequestManager::clearPrevRequest(void)

{
  android::CameraMetadata::clear();
  return 0;
}



/* Function: isPrevRequest   @   000803a8 */
/* Signature: undefined __stdcall isPrevRequest(void) */

/* android::ExynosCameraRequestManager::isPrevRequest() */

undefined4 android::ExynosCameraRequestManager::isPrevRequest(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = android::CameraMetadata::isEmpty();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



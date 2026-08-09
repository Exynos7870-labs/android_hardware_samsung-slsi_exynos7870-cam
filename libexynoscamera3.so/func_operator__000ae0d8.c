/* Function: operator=   @   000ae0d8 */
/* Signature: undefined __thiscall operator=(ExynosCameraDeviceInfo * this, ExynosCameraDeviceInfo * param_1) */

/* android::ExynosCameraDeviceInfo::TEMPNAMEPLACEHOLDERVALUE(android::ExynosCameraDeviceInfo const&)
    */

ExynosCameraDeviceInfo * __thiscall
android::ExynosCameraDeviceInfo::operator=
          (ExynosCameraDeviceInfo *this,ExynosCameraDeviceInfo *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 200;
  do {
    *(undefined4 *)(this + iVar1) = *(undefined4 *)(param_1 + iVar1);
    *(undefined4 *)(this + iVar1 + 100) = *(undefined4 *)(param_1 + iVar1 + 100);
    strncpy((char *)(this + iVar2),(char *)(param_1 + iVar2),0xff);
    strncpy((char *)(this + iVar2 + 0x1900),(char *)(param_1 + iVar2 + 0x1900),0xff);
    iVar2 = iVar2 + 0x100;
    *(undefined4 *)(this + iVar1 + 13000) = *(undefined4 *)(param_1 + iVar1 + 13000);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 100);
  return this;
}



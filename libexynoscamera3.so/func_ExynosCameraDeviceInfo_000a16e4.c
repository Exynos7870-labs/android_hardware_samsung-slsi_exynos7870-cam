/* Function: ExynosCameraDeviceInfo   @   000a16e4 */
/* Signature: undefined __thiscall ExynosCameraDeviceInfo(ExynosCameraDeviceInfo * this) */

/* android::ExynosCameraDeviceInfo::ExynosCameraDeviceInfo() */

ExynosCameraDeviceInfo * __thiscall
android::ExynosCameraDeviceInfo::ExynosCameraDeviceInfo(ExynosCameraDeviceInfo *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar1) = 0xffffffff;
    *(undefined4 *)(this + iVar1 + 100) = 0xffffffff;
    __aeabi_memclr(this + iVar2 + 200,0x100);
    __aeabi_memclr(this + iVar2 + 0x19c8,0x100);
    iVar2 = iVar2 + 0x100;
    *(undefined4 *)(this + iVar1 + 13000) = 0xffffffff;
    *(undefined4 *)(this + iVar1 + 0x332c) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar2 != 0x1900);
  return this;
}



/* Function: m_createJpegAvailableThumbnailSizes   @   0008610c */
/* Signature: undefined __stdcall m_createJpegAvailableThumbnailSizes(ExynosSensorInfoBase * param_1, Vector * param_2) */

/* android::ExynosCamera3MetadataConverter::m_createJpegAvailableThumbnailSizes(android::ExynosSensorInfoBase
   const*, android::Vector<int>*) */

undefined4
android::ExynosCamera3MetadataConverter::m_createJpegAvailableThumbnailSizes
          (ExynosSensorInfoBase *param_1,Vector *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (ExynosSensorInfoBase *)0x0) {
    uVar3 = 0x107e;
    iVar2 = DAT_000861cc + 0x86162;
    pcVar1 = (char *)(DAT_000861d0 + 0x86164);
  }
  else {
    if (param_2 != (Vector *)0x0) {
      iVar2 = *(int *)(param_1 + 0x3d4);
      android::VectorImpl::setCapacity((uint)param_2);
      if (0 < iVar2) {
        iVar2 = iVar2 + 1;
        do {
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          iVar2 = iVar2 + -1;
        } while (1 < iVar2);
      }
      return 0;
    }
    pcVar1 = "ERR(%s[%d]):Thumbnail sizes is NULL";
    uVar3 = 0x1082;
    iVar2 = DAT_00086180 + 0x86172;
  }
  __android_log_print(6,iVar2,pcVar1,"m_createJpegAvailableThumbnailSizes",uVar3);
  return 0xffffffea;
}



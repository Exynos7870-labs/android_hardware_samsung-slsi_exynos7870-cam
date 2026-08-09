/* Function: m_getPreviewSizeList   @   000a4d74 */
/* Signature: undefined __thiscall m_getPreviewSizeList(ExynosCamera3Parameters * this, int * param_1) */

/* android::ExynosCamera3Parameters::m_getPreviewSizeList(int*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_getPreviewSizeList(ExynosCamera3Parameters *this,int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = getBinningMode(this);
  if (iVar1 == 1) {
    iVar1 = getBinningSizeTable();
    goto LAB_000a4d8a;
  }
  if (*(int *)(*(int *)(this + 0x80b0) + 0x4a4) == 0) {
    pcVar3 = "ERR(%s[%d]):previewSizeLut is NULL";
    uVar4 = 0x6d5;
    iVar1 = DAT_000a4e70 + 0xa4df6;
    goto LAB_000a4df4;
  }
  if (*(int *)(*(int *)(this + 0x80b0) + 0x478) <= *(int *)(this + 0x7f90)) {
    __android_log_print(6,DAT_000a4e28 + 0xa4e16,"ERR(%s[%d]):unsupported preview ratioId(%d)",
                        "m_getPreviewSizeList",0x6d9,*(int *)(this + 0x7f90));
    return 0xffffffea;
  }
  iVar1 = getConfigMode(this);
  if (iVar1 == 2) {
    iVar1 = *(int *)(*(int *)(this + 0x80b0) + 0x4c4);
LAB_000a4d8a:
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        param_1[iVar2] = *(int *)(iVar1 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xb);
      return 0;
    }
  }
  else if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x7f90) * 0x2c + *(int *)(*(int *)(this + 0x80b0) + 0x4a4);
    goto LAB_000a4d8a;
  }
  uVar4 = 0x6ed;
  pcVar3 = "ERR(%s[%d]):fail to get LUT";
  iVar1 = DAT_000a4e98 + 0xa4de8;
LAB_000a4df4:
  __android_log_print(6,iVar1,pcVar3,"m_getPreviewSizeList",uVar4);
  return 0xffffffda;
}



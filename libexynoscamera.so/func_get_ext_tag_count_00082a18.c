/* Function: get_ext_tag_count   @   00082a18 */
/* Signature: undefined __stdcall get_ext_tag_count(vendor_tag_ops * param_1) */

/* android::SecCameraVendorTags::get_ext_tag_count(vendor_tag_ops const*) */

int android::SecCameraVendorTags::get_ext_tag_count(vendor_tag_ops *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  do {
    iVar2 = iVar4 * 8;
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    iVar3 = (iVar3 - *(int *)(*(int *)(DAT_00082a3c + 0x82a20) + iVar1)) +
            *(int *)(*(int *)(DAT_00082a3c + 0x82a20) + iVar2 + 4);
  } while (iVar4 != 3);
  return iVar3;
}



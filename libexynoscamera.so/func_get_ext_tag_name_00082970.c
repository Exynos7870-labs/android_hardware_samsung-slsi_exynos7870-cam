/* Function: get_ext_tag_name   @   00082970 */
/* Signature: undefined __stdcall get_ext_tag_name(vendor_tag_ops * param_1, uint param_2) */

/* android::SecCameraVendorTags::get_ext_tag_name(vendor_tag_ops const*, unsigned int) */

undefined4 android::SecCameraVendorTags::get_ext_tag_name(vendor_tag_ops *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (-1 < (int)param_2) {
    return 0;
  }
  if (param_2 < 0x80030000) {
    iVar2 = (param_2 >> 0x10) - 0x8000;
    if (*(uint *)(*(int *)(DAT_000829b8 + 0x82994) + iVar2 * 8 + 4) <= param_2) {
      return 0;
    }
    uVar1 = *(undefined4 *)
             (*(int *)(*(int *)(DAT_000829bc + 0x829ae) + iVar2 * 4) + (param_2 & 0xffff) * 8);
  }
  return uVar1;
}



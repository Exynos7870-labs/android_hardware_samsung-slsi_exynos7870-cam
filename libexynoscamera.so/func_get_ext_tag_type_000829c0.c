/* Function: get_ext_tag_type   @   000829c0 */
/* Signature: undefined __stdcall get_ext_tag_type(vendor_tag_ops * param_1, uint param_2) */

/* android::SecCameraVendorTags::get_ext_tag_type(vendor_tag_ops const*, unsigned int) */

uint android::SecCameraVendorTags::get_ext_tag_type(vendor_tag_ops *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0xffffffff;
  if (-1 < (int)param_2) {
    return 0xffffffff;
  }
  if (param_2 < 0x80030000) {
    iVar2 = (param_2 >> 0x10) - 0x8000;
    if (*(uint *)(*(int *)(DAT_00082a10 + 0x829e6) + iVar2 * 8 + 4) <= param_2) {
      return 0xffffffff;
    }
    uVar1 = (uint)*(byte *)(*(int *)(*(int *)(DAT_00082a14 + 0x82a02) + iVar2 * 4) +
                            (param_2 & 0xffff) * 8 + 4);
  }
  return uVar1;
}



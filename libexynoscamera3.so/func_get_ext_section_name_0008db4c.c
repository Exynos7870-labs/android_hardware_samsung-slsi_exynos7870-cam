/* Function: get_ext_section_name   @   0008db4c */
/* Signature: undefined __stdcall get_ext_section_name(vendor_tag_ops * param_1, uint param_2) */

/* android::SecCameraVendorTags::get_ext_section_name(vendor_tag_ops const*, unsigned int) */

undefined4 android::SecCameraVendorTags::get_ext_section_name(vendor_tag_ops *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (0x7fffffff < param_2) {
    if (0x8002ffff < param_2) {
      return 0;
    }
    uVar1 = *(undefined4 *)(*(int *)(DAT_0008db7c + 0x8db6c) + (param_2 >> 0x10) * 4 + -0x20000);
  }
  return uVar1;
}



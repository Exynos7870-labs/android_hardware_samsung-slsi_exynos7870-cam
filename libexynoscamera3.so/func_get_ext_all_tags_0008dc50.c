/* Function: get_ext_all_tags   @   0008dc50 */
/* Signature: undefined __stdcall get_ext_all_tags(vendor_tag_ops * param_1, uint * param_2) */

/* android::SecCameraVendorTags::get_ext_all_tags(vendor_tag_ops const*, unsigned int*) */

void android::SecCameraVendorTags::get_ext_all_tags(vendor_tag_ops *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = 0;
  iVar5 = *(int *)(DAT_0008dc88 + 0x8dc5a);
  do {
    uVar3 = *(uint *)(iVar5 + iVar1 * 8);
    uVar2 = *(uint *)(iVar5 + iVar1 * 8 + 4);
    if (uVar3 < uVar2) {
      iVar6 = uVar2 - uVar3;
      puVar4 = param_2;
      do {
        *puVar4 = uVar3;
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar2 != uVar3);
      param_2 = param_2 + iVar6;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 3);
  return;
}



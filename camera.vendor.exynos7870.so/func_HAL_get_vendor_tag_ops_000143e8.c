/* Function: HAL_get_vendor_tag_ops   @   000143e8 */
/* Signature: undefined __stdcall HAL_get_vendor_tag_ops(vendor_tag_ops * param_1) */

/* android::HAL_get_vendor_tag_ops(vendor_tag_ops*) */

void android::HAL_get_vendor_tag_ops(vendor_tag_ops *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(DAT_00014424 + 0x143f8);
  uVar2 = *(undefined4 *)(DAT_00014428 + 0x143fc);
  uVar3 = *(undefined4 *)(DAT_0001442c + 0x14400);
  uVar4 = *(undefined4 *)(DAT_00014430 + 0x14402);
  uVar5 = *(undefined4 *)(DAT_00014434 + 0x14406);
  **(undefined4 **)(DAT_00014420 + 0x143f4) = param_1;
  *(undefined4 *)param_1 = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* Function: m_convert3AARegion   @   0008741c */
/* Signature: undefined __thiscall m_convert3AARegion(ExynosCamera3MetadataConverter * this, ExynosRect2 * param_1) */

/* android::ExynosCamera3MetadataConverter::m_convert3AARegion(ExynosRect2*) */

void __thiscall
android::ExynosCamera3MetadataConverter::m_convert3AARegion
          (ExynosCamera3MetadataConverter *this,ExynosRect2 *param_1)

{
  undefined4 *puVar1;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_20;
  
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = **(int **)(DAT_000874b0 + 0x8743c);
  local_40 = 0;
  local_60 = 0;
  uStack_50 = uStack_5c;
  uStack_4c = uStack_58;
  uStack_48 = local_54;
  uStack_3c = uStack_5c;
  uStack_38 = uStack_58;
  local_34 = local_54;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  uStack_28 = local_54;
  (**(code **)(**(int **)(this + 0xc) + 0x48))(*(int **)(this + 0xc),&uStack_38);
  (**(code **)(**(int **)(this + 0xc) + 0x1c))
            (*(int **)(this + 0xc),&uStack_58,&local_54,&local_60,(uint)&local_60 | 4);
  convertingSrcArea2DstArea
            ((android *)&local_70,param_1,(ExynosRect *)&local_40,(ExynosRect *)&local_60);
  puVar1 = (undefined4 *)(DAT_000874b4 + 0x87496);
  *(undefined4 *)param_1 = local_70;
  *(undefined4 *)(param_1 + 4) = uStack_6c;
  *(undefined4 *)(param_1 + 8) = uStack_68;
  *(undefined4 *)(param_1 + 0xc) = uStack_64;
  if (*(int *)*puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* Function: setExifChangedAttribute   @   0009661a */
/* Signature: undefined __thiscall setExifChangedAttribute(ExynosCamera1Parameters * this, exif_attribute_t * param_1, ExynosRect * param_2, ExynosRect * param_3, camera2_shot * param_4) */

/* android::ExynosCamera1Parameters::setExifChangedAttribute(exif_attribute_t*, ExynosRect*,
   ExynosRect*, camera2_shot*) */

void __thiscall
android::ExynosCamera1Parameters::setExifChangedAttribute
          (ExynosCamera1Parameters *this,exif_attribute_t *param_1,ExynosRect *param_2,
          ExynosRect *param_3,camera2_shot *param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    m_setExifChangedAttribute
              (this,param_1,param_2,param_3,(camera2_dm *)(param_4 + 0x2590),
               (camera2_udm *)(param_4 + 0x4980));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc204 + 0xcc208))(this,param_1,param_2,param_3);
  return;
}



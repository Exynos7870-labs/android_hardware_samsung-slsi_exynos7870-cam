/* Function: setExifChangedAttribute   @   000a75d0 */
/* Signature: undefined __thiscall setExifChangedAttribute(ExynosCamera3Parameters * this, exif_attribute_t * param_1, ExynosRect * param_2, ExynosRect * param_3, camera2_shot * param_4) */

/* android::ExynosCamera3Parameters::setExifChangedAttribute(exif_attribute_t*, ExynosRect*,
   ExynosRect*, camera2_shot*) */

void __thiscall
android::ExynosCamera3Parameters::setExifChangedAttribute
          (ExynosCamera3Parameters *this,exif_attribute_t *param_1,ExynosRect *param_2,
          ExynosRect *param_3,camera2_shot *param_4)

{
  int iVar1;
  camera2_dm *in_stack_ffffffe0;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    m_setExifChangedAttribute(this,param_1,param_2,param_3,param_4);
    return;
  }
  m_setExifChangedAttribute
            (this,param_1,param_2,param_3,in_stack_ffffffe0,(camera2_udm *)(param_4 + 0x4980));
  return;
}



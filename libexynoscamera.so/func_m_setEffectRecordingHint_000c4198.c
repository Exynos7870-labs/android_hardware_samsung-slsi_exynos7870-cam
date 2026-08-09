/* Function: m_setEffectRecordingHint   @   000c4198 */
/* Signature: undefined __thiscall m_setEffectRecordingHint(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::m_setEffectRecordingHint(bool) */

void __thiscall
android::ExynosCamera1Parameters::m_setEffectRecordingHint
          (ExynosCamera1Parameters *this,bool param_1)

{
  ExynosCameraActivityAutofocus *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  this_00 = (ExynosCameraActivityAutofocus *)
            ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x8408));
  uVar1 = ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0x8408))
  ;
  this[0x8074] = (ExynosCamera1Parameters)param_1;
  if (param_1) {
    uVar3 = 1;
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0xa0))(this);
    if ((iVar2 != 0) || (iVar2 = getDualRecordingHint(this), iVar2 != 0)) goto LAB_000c41e4;
    uVar3 = 0;
  }
  setMetaVideoMode(this + 0x1a8,uVar3);
LAB_000c41e4:
  ExynosCameraActivityAutofocus::setRecordingHint(this_00,param_1);
                    /* WARNING: Could not recover jumptable at 0x000cc370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc374 + 0xcc378))(uVar1,param_1);
  return;
}



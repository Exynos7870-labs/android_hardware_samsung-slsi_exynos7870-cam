/* Function: setDnrEnable   @   000925ae */
/* Signature: undefined __thiscall setDnrEnable(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setDnrEnable(bool) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setDnrEnable(ExynosCamera1Parameters *this,bool param_1)

{
  setMetaBypassDnr((camera2_shot_ext *)(this + 0x1a8),param_1 ^ 1);
  return 0;
}



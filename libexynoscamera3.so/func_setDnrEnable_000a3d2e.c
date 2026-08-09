/* Function: setDnrEnable   @   000a3d2e */
/* Signature: undefined __thiscall setDnrEnable(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setDnrEnable(bool) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setDnrEnable(ExynosCamera3Parameters *this,bool param_1)

{
  setMetaBypassDnr((camera2_shot_ext *)(this + 0x120),param_1 ^ 1);
  return 0;
}



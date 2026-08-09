/* Function: setDrcEnable   @   000a64fe */
/* Signature: undefined __thiscall setDrcEnable(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setDrcEnable(bool) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setDrcEnable(ExynosCamera3Parameters *this,bool param_1)

{
  setMetaBypassDrc((camera2_shot_ext *)(this + 0x120),param_1 ^ 1);
  return 0;
}



/* Function: setDrcEnable   @   0009478e */
/* Signature: undefined __thiscall setDrcEnable(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setDrcEnable(bool) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setDrcEnable(ExynosCamera1Parameters *this,bool param_1)

{
  setMetaBypassDrc((camera2_shot_ext *)(this + 0x1a8),param_1 ^ 1);
  return 0;
}



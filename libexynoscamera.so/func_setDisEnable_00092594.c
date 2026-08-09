/* Function: setDisEnable   @   00092594 */
/* Signature: undefined __thiscall setDisEnable(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setDisEnable(bool) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setDisEnable(ExynosCamera1Parameters *this,bool param_1)

{
  setMetaBypassDis((camera2_shot_ext *)(this + 0x1a8),param_1 ^ 1);
  return 0;
}



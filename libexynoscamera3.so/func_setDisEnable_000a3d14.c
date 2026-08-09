/* Function: setDisEnable   @   000a3d14 */
/* Signature: undefined __thiscall setDisEnable(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setDisEnable(bool) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setDisEnable(ExynosCamera3Parameters *this,bool param_1)

{
  setMetaBypassDis((camera2_shot_ext *)(this + 0x120),param_1 ^ 1);
  return 0;
}



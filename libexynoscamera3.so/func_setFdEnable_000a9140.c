/* Function: setFdEnable   @   000a9140 */
/* Signature: undefined __thiscall setFdEnable(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setFdEnable(bool) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setFdEnable(ExynosCamera3Parameters *this,bool param_1)

{
  setMetaBypassFd((camera2_shot_ext *)(this + 0x120),param_1 ^ 1);
  return 0;
}



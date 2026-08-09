/* Function: setFdEnable   @   00097b28 */
/* Signature: undefined __thiscall setFdEnable(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setFdEnable(bool) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setFdEnable(ExynosCamera1Parameters *this,bool param_1)

{
  setMetaBypassFd((camera2_shot_ext *)(this + 0x1a8),param_1 ^ 1);
  return 0;
}



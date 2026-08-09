/* Function: getLLS   @   000c6bcc */
/* Signature: undefined __thiscall getLLS(ExynosCamera1Parameters * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera1Parameters::getLLS(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::getLLS(ExynosCamera1Parameters *this,camera2_shot_ext *param_1)

{
  *(undefined4 *)(this + 0x842c) = *(undefined4 *)(param_1 + 0x3c14);
  return *(undefined4 *)(param_1 + 0x3c14);
}



/* Function: checkVideoStabilization   @   000923a0 */
/* Signature: undefined __thiscall checkVideoStabilization(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkVideoStabilization(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkVideoStabilization
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  ExynosCamera1Parameters EVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  pcVar2 = (char *)android::CameraParameters::get((char *)param_1);
  if (pcVar2 != (char *)0x0) {
    EVar1 = this[0x841b];
    __android_log_print(3,DAT_00092424 + 0x923ca,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):newVideoStabilization %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00092420 + 0x923cc,pcVar2);
    iVar3 = strcmp(pcVar2,(char *)(DAT_0009245c + 0x923e6));
    if (EVar1 != (ExynosCamera1Parameters)(iVar3 == 0)) {
      puVar4 = (undefined4 *)(DAT_00092460 + 0x92406);
      this[0x841b] = (ExynosCamera1Parameters)(iVar3 == 0);
      pcVar2 = (char *)*puVar4;
      this[0x8076] = (ExynosCamera1Parameters)(iVar3 == 0);
      android::CameraParameters::set((char *)(this + 400),pcVar2);
    }
  }
  return 0;
}



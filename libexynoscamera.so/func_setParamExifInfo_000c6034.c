/* Function: setParamExifInfo   @   000c6034 */
/* Signature: undefined __thiscall setParamExifInfo(ExynosCamera1Parameters * this, camera2_udm * param_1) */

/* android::ExynosCamera1Parameters::setParamExifInfo(camera2_udm*) */

void __thiscall
android::ExynosCamera1Parameters::setParamExifInfo
          (ExynosCamera1Parameters *this,camera2_udm *param_1)

{
  camera2_udm *pcVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x2994);
  pcVar1 = param_1 + 0x2990;
  if (*(int *)(param_1 + 0xd4) == -0x51515152) {
    pcVar1 = param_1 + 0x1d4;
  }
  __android_log_print(4,DAT_000c6088 + 0xc6062,"DEBUG(%s):set exif_exptime %u, exif_iso %u",
                      "setParamExifInfo",*(undefined4 *)pcVar1,uVar2);
  android::CameraParameters::set((char *)(this + 400),0xc60cc);
                    /* WARNING: Could not recover jumptable at 0x000cc3b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc3b4 + 0xcc3b8))(this + 400,"exif_iso",uVar2);
  return;
}



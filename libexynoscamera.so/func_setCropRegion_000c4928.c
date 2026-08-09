/* Function: setCropRegion   @   000c4928 */
/* Signature: undefined __thiscall setCropRegion(ExynosCamera1Parameters * this, int param_1, int param_2, int param_3, int param_4) */

/* android::ExynosCamera1Parameters::setCropRegion(int, int, int, int) */

int __thiscall
android::ExynosCamera1Parameters::setCropRegion
          (ExynosCamera1Parameters *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = setMetaCtlCropRegion((camera2_shot_ext *)(this + 0x1a8),param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000c498c + 0xc496a,DAT_000c4990 + 0xc496c,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"setCropRegion",0x77f,param_1,param_2,param_3,param_4);
  }
  return iVar1;
}



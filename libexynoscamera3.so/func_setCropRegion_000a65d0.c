/* Function: setCropRegion   @   000a65d0 */
/* Signature: undefined __thiscall setCropRegion(ExynosCamera3Parameters * this, int param_1, int param_2, int param_3, int param_4) */

/* android::ExynosCamera3Parameters::setCropRegion(int, int, int, int) */

int __thiscall
android::ExynosCamera3Parameters::setCropRegion
          (ExynosCamera3Parameters *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = setMetaCtlCropRegion((camera2_shot_ext *)(this + 0x120),param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000a6634 + 0xa6610,DAT_000a6638 + 0xa6612,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"setCropRegion",0xb7e,param_1,param_2,param_3,param_4);
  }
  return iVar1;
}



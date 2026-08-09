/* Function: setHorizontalViewAngle   @   000a8bf0 */
/* Signature: undefined __thiscall setHorizontalViewAngle(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::setHorizontalViewAngle(int, int) */

void __thiscall
android::ExynosCamera3Parameters::setHorizontalViewAngle
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  uint in_fpscr;
  undefined4 uVar1;
  undefined8 in_d0;
  double dVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(this + 0x80b0) + 0x34);
  VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x80b0) + 0x38),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = tan((double)CONCAT44((int)((ulonglong)in_d0 >> 0x20),uVar1));
  VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  atan((double)CONCAT44((int)((ulonglong)dVar2 >> 0x20),param_1));
  *(float *)(this + 0x836c) =
       (float)((((double)CONCAT44(extraout_r1,extraout_r0) +
                (double)CONCAT44(extraout_r1,extraout_r0)) * DAT_000a8ca8) / DAT_000a8cb0);
  return;
}



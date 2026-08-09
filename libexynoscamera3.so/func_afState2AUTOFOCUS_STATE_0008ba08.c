/* Function: afState2AUTOFOCUS_STATE   @   0008ba08 */
/* Signature: undefined __stdcall afState2AUTOFOCUS_STATE(aa_afstate param_1) */

/* android::ExynosCameraActivityAutofocus::afState2AUTOFOCUS_STATE(aa_afstate) */

undefined4 android::ExynosCameraActivityAutofocus::afState2AUTOFOCUS_STATE(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 - 2U < 6) {
    uVar1 = (&DAT_0008ba18)[param_1 - 2U];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



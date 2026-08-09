/* Function: getFocusAreas   @   0007ae42 */
/* Signature: undefined __thiscall getFocusAreas(ExynosCameraActivityAutofocus * this, ExynosRect2 * param_1, int * param_2) */

/* android::ExynosCameraActivityAutofocus::getFocusAreas(ExynosRect2*, int*) */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::getFocusAreas
          (ExynosCameraActivityAutofocus *this,ExynosRect2 *param_1,int *param_2)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x30);
  *param_2 = *(int *)(this + 0x34);
  return 1;
}



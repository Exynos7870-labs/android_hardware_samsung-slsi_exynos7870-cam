/* Function: setAutoFocusMacroPosition   @   00097ae4 */
/* Signature: undefined __thiscall setAutoFocusMacroPosition(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::setAutoFocusMacroPosition(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::setAutoFocusMacroPosition
          (ExynosCamera1Parameters *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x8124);
  *(int *)(this + 0x8124) = param_1;
  ExynosCameraActivityControl::setAutoFocusMacroPosition
            (*(ExynosCameraActivityControl **)(this + 0x8408),iVar1,param_1);
  return 0;
}



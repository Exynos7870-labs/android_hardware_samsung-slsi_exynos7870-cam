/* Function: setAutoFocusMacroPosition   @   000a90fc */
/* Signature: undefined __thiscall setAutoFocusMacroPosition(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::setAutoFocusMacroPosition(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::setAutoFocusMacroPosition
          (ExynosCamera3Parameters *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x809c);
  *(int *)(this + 0x809c) = param_1;
  ExynosCameraActivityControl::setAutoFocusMacroPosition
            (*(ExynosCameraActivityControl **)(this + 0x8380),iVar1,param_1);
  return 0;
}



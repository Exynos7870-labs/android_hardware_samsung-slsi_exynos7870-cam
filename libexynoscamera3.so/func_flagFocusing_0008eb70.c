/* Function: flagFocusing   @   0008eb70 */
/* Signature: undefined __thiscall flagFocusing(ExynosCameraActivityControl * this, camera2_shot_ext * param_1, int param_2) */

/* android::ExynosCameraActivityControl::flagFocusing(camera2_shot_ext*, int) */

bool __thiscall
android::ExynosCameraActivityControl::flagFocusing
          (ExynosCameraActivityControl *this,camera2_shot_ext *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    pcVar4 = "ERR(%s):shot_ext === NULL";
    uVar2 = 6;
    iVar3 = DAT_0008ec08 + 0x8ebb4;
  }
  else {
    if ((param_2 - 2U < 0x1f) && ((0x40004045U >> (param_2 - 2U & 0xff) & 1) != 0)) {
      return false;
    }
    uVar1 = ExynosCameraActivityAutofocus::afState2AUTOFOCUS_STATE
                      (*(undefined4 *)(param_1 + 0x27f0));
    if (uVar1 < 4) {
      return (uVar1 & 0xf) == 1;
    }
    pcVar4 = "DEBUG(%s):invalid autoFocusState(%d)";
    iVar3 = DAT_0008ebcc + 0x8ebc0;
    uVar2 = 3;
  }
  __android_log_print(uVar2,iVar3,pcVar4,"flagFocusing");
  return false;
}



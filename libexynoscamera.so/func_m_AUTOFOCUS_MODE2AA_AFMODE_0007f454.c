/* Function: m_AUTOFOCUS_MODE2AA_AFMODE   @   0007f454 */
/* Signature: undefined __thiscall m_AUTOFOCUS_MODE2AA_AFMODE(ExynosCameraActivityAutofocus * this, int param_1, camera2_shot_ext * param_2) */

/* android::ExynosCameraActivityAutofocus::m_AUTOFOCUS_MODE2AA_AFMODE(int, camera2_shot_ext*) */

void __thiscall
android::ExynosCameraActivityAutofocus::m_AUTOFOCUS_MODE2AA_AFMODE
          (ExynosCameraActivityAutofocus *this,int param_1,camera2_shot_ext *param_2)

{
  ExynosCameraActivityAutofocus EVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 < 0x20) {
    switch(param_1) {
    case 1:
      if (this[0x58] != (ExynosCameraActivityAutofocus)0x0) goto LAB_0007f4c0;
      EVar1 = this[0x59];
      *(undefined4 *)(param_2 + 0x240) = 2;
      if (EVar1 == (ExynosCameraActivityAutofocus)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 4;
      }
      *(undefined4 *)(param_2 + 0x290) = uVar2;
      break;
    case 2:
      *(undefined4 *)(param_2 + 0x290) = 0;
      uVar2 = 2;
      *(undefined4 *)(param_2 + 0x240) = 2;
      goto LAB_0007f510;
    case 4:
      *(undefined4 *)(param_2 + 0x290) = 2;
      *(undefined4 *)(param_2 + 0x240) = 3;
      break;
    case 8:
      return;
    default:
      if (param_1 == 0x10) {
        *(undefined4 *)(param_2 + 0x240) = 6;
        return;
      }
    case 3:
    case 5:
    case 6:
    case 7:
switchD_0007f462_caseD_3:
      __android_log_print(6,DAT_0007f53c + 0x7f4ee,"ERR(%s):invalid focus mode (%d)",
                          "m_AUTOFOCUS_MODE2AA_AFMODE",param_1);
      return;
    }
    uVar2 = 1;
  }
  else {
    if (0x7f < param_1) {
      if (param_1 == 0x80) {
        uVar3 = (uint)(byte)this[0x58];
        *(uint *)(param_2 + 0x290) = (uint)(uVar3 != 0);
        uVar2 = 4;
        if (uVar3 == 0) {
          uVar2 = 2;
        }
        *(undefined4 *)(param_2 + 0x240) = uVar2;
        *(uint *)(param_2 + 600) = uVar3 ^ 1;
        return;
      }
      if (param_1 == 0x100) {
LAB_0007f4a4:
        EVar1 = this[0x59];
        *(undefined4 *)(param_2 + 0x240) = 5;
        *(undefined4 *)(param_2 + 600) = 0;
        uVar2 = 0;
        if (EVar1 != (ExynosCameraActivityAutofocus)0x0) {
          uVar2 = 4;
        }
        *(undefined4 *)(param_2 + 0x290) = uVar2;
        return;
      }
      goto switchD_0007f462_caseD_3;
    }
    if (param_1 != 0x20) {
      if (param_1 == 0x40) goto LAB_0007f4a4;
      goto switchD_0007f462_caseD_3;
    }
LAB_0007f4c0:
    *(undefined4 *)(param_2 + 0x290) = 1;
    *(undefined4 *)(param_2 + 0x240) = 4;
    uVar2 = 0;
  }
LAB_0007f510:
  *(undefined4 *)(param_2 + 600) = uVar2;
  return;
}



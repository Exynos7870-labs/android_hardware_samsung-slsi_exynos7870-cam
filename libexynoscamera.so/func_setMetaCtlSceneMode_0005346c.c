/* Function: setMetaCtlSceneMode   @   0005346c */
/* Signature: undefined __stdcall setMetaCtlSceneMode(camera2_shot_ext * param_1, aa_mode param_2, aa_scene_mode param_3) */

/* android::setMetaCtlSceneMode(camera2_shot_ext*, aa_mode, aa_scene_mode) */

void android::setMetaCtlSceneMode(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x280) = param_2;
  *(int *)(param_1 + 0x284) = param_3;
  switch(param_3) {
  case 2:
    if ((*(int *)(param_1 + 0x21c) == 1) &&
       (*(int *)(param_1 + 0x3b8) == 0 && *(int *)(param_1 + 0x3bc) == 0)) {
      *(undefined4 *)(param_1 + 0x21c) = 100;
    }
    *(undefined4 *)(param_1 + 0x284) = 1;
    if (*(int *)(param_1 + 0x29c) == 2) {
      uVar2 = 3;
      goto LAB_000534b0;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x10:
switchD_00053476_caseD_3:
    if (*(int *)(param_1 + 0x21c) == 1) {
LAB_00053492:
      *(undefined4 *)(param_1 + 0x21c) = 100;
    }
    goto LAB_00053498;
  case 6:
    if ((*(int *)(param_1 + 0x21c) == 1) || (*(int *)(param_1 + 0x218) == 2)) goto LAB_00053492;
LAB_00053498:
    *(undefined4 *)(param_1 + 0x29c) = 1;
    uVar1 = 2;
LAB_000534a0:
    *(undefined4 *)(param_1 + 0x260) = uVar1;
    goto LAB_000534a4;
  case 0xb:
    if (*(int *)(param_1 + 0x21c) == 1) {
      *(undefined4 *)(param_1 + 0x21c) = 100;
    }
    *(undefined4 *)(param_1 + 0x29c) = 1;
    uVar1 = 6;
    goto LAB_000534a0;
  case 0xf:
    uVar1 = 200;
    if (*(int *)(param_1 + 0x21c) == 1) {
      *(undefined4 *)(param_1 + 0x21c) = 100;
    }
    *(undefined4 *)(param_1 + 0x29c) = 2;
    *(undefined4 *)(param_1 + 0x260) = 2;
    uVar2 = 4;
    goto LAB_000534a8;
  default:
    if (param_3 != 0x75) {
      if (param_3 != 0x76) {
        return;
      }
      goto switchD_00053476_caseD_3;
    }
    *(undefined4 *)(param_1 + 0x260) = 2;
    *(undefined4 *)(param_1 + 0x21c) = 0x66;
  }
  *(undefined4 *)(param_1 + 0x29c) = 1;
LAB_000534a4:
  uVar2 = 3;
  uVar1 = 0;
LAB_000534a8:
  *(undefined4 *)(param_1 + 0x3c8) = uVar1;
  *(undefined4 *)(param_1 + 0x2a0) = uVar1;
LAB_000534b0:
  *(undefined1 *)(param_1 + 0x390) = 5;
  *(undefined1 *)(param_1 + 0x2fc) = 5;
  *(undefined4 *)(param_1 + 0x38c) = 2;
  *(undefined4 *)(param_1 + 0x2f8) = 2;
  *(undefined4 *)(param_1 + 0x204) = uVar2;
  return;
}



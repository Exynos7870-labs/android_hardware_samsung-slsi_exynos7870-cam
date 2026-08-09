/* Function: setMetaCtlSceneMode   @   0004b6b4 */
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
      goto LAB_0004b6f8;
    }
    *(undefined4 *)(param_1 + 0x29c) = 1;
    goto LAB_0004b6ec;
  case 6:
    if ((*(int *)(param_1 + 0x21c) == 1) || (*(int *)(param_1 + 0x218) == 2)) goto LAB_0004b6da;
    goto LAB_0004b6e0;
  case 0xb:
    if (*(int *)(param_1 + 0x21c) == 1) {
      *(undefined4 *)(param_1 + 0x21c) = 100;
    }
    *(undefined4 *)(param_1 + 0x29c) = 1;
    uVar1 = 6;
    goto LAB_0004b6e8;
  case 0xf:
    uVar1 = 200;
    if (*(int *)(param_1 + 0x21c) == 1) {
      *(undefined4 *)(param_1 + 0x21c) = 100;
    }
    *(undefined4 *)(param_1 + 0x29c) = 2;
    *(undefined4 *)(param_1 + 0x260) = 2;
    uVar2 = 4;
    break;
  default:
    if (param_3 != 0x76) {
      return;
    }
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
    if (*(int *)(param_1 + 0x21c) == 1) {
LAB_0004b6da:
      *(undefined4 *)(param_1 + 0x21c) = 100;
    }
LAB_0004b6e0:
    *(undefined4 *)(param_1 + 0x29c) = 1;
    uVar1 = 2;
LAB_0004b6e8:
    *(undefined4 *)(param_1 + 0x260) = uVar1;
LAB_0004b6ec:
    uVar2 = 3;
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x3c8) = uVar1;
  *(undefined4 *)(param_1 + 0x2a0) = uVar1;
LAB_0004b6f8:
  *(undefined1 *)(param_1 + 0x390) = 5;
  *(undefined1 *)(param_1 + 0x2fc) = 5;
  *(undefined4 *)(param_1 + 0x38c) = 2;
  *(undefined4 *)(param_1 + 0x2f8) = 2;
  *(undefined4 *)(param_1 + 0x204) = uVar2;
  return;
}



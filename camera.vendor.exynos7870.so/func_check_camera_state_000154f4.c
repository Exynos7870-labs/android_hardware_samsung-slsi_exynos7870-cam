/* Function: check_camera_state   @   000154f4 */
/* Signature: undefined __stdcall check_camera_state(CAMERA_STATE param_1, int param_2) */

/* android::check_camera_state(android::CAMERA_STATE, int) */

uint android::check_camera_state(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  pthread_mutex_t *__mutex;
  uint uVar7;
  
  __mutex = (pthread_mutex_t *)(DAT_0001567c + 0x15502 + param_2 * 4);
  pthread_mutex_lock(__mutex);
  iVar3 = param_1;
  __android_log_print(3,DAT_00015680 + 0x1551a,DAT_00015684 + 0x1551c,DAT_00015688 + 0x1551e,param_2
                      ,param_1);
  uVar7 = 1;
  switch(param_1) {
  case 0:
    goto switchD_00015526_caseD_0;
  case 1:
    iVar4 = *(int *)(DAT_0001568c + 0x15544 + ((param_2 + 1) % 2) * 4);
    if ((iVar4 != 0) && (iVar4 != 3)) {
      __android_log_print(6,DAT_00015690 + 0x1566c,DAT_00015694 + 0x1566e,DAT_00015698 + 0x15670,
                          param_2,iVar3);
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    iVar3 = *(int *)(DAT_0001568c + 0x15544 + param_2 * 4);
    if (iVar3 == 3 || iVar3 == 0) {
LAB_000155e8:
      uVar7 = 1;
      goto switchD_00015526_caseD_0;
    }
    break;
  case 2:
    uVar7 = *(int *)(DAT_0001569c + 0x15582 + param_2 * 4) - 1;
    if (uVar7 < 5) {
      uVar7 = uVar7 & 0x1f;
      uVar2 = 0x13;
LAB_000155ce:
      uVar7 = uVar2 >> uVar7 & 1;
      goto switchD_00015526_caseD_0;
    }
    break;
  case 3:
    uVar7 = *(int *)(DAT_000156a0 + 0x15598 + param_2 * 4) - 1;
    if (uVar7 < 5) {
      uVar7 = uVar7 & 0x1f;
      uVar2 = 0x17;
      goto LAB_000155ce;
    }
    break;
  case 4:
    if ((*(uint *)(DAT_000156a4 + 0x155ae + param_2 * 4) | 4) == 5) goto LAB_000155e8;
    break;
  case 5:
    uVar7 = *(int *)(DAT_000156a8 + 0x155c0 + param_2 * 4) - 1;
    if (uVar7 < 7) {
      uVar7 = uVar7 & 0x7f;
      uVar2 = 0x59;
      goto LAB_000155ce;
    }
    break;
  case 6:
    iVar3 = *(int *)(DAT_000156ac + 0x155de + param_2 * 4);
    if (iVar3 == 7 || iVar3 == 4) goto LAB_000155e8;
    break;
  case 7:
    uVar7 = (uint)((*(uint *)(DAT_000156c0 + 0x155f6 + param_2 * 4) | 1) == 7);
    goto switchD_00015526_caseD_0;
  default:
    __android_log_print(6,DAT_000156b4 + 0x15574,DAT_000156b8 + 0x15576,DAT_000156bc + 0x15578,
                        param_2,*(undefined4 *)(DAT_000156b0 + 0x15562 + param_1 * 4));
  }
  uVar7 = 0;
switchD_00015526_caseD_0:
  iVar3 = *(int *)(DAT_000156c4 + 0x1560c + param_2 * 4);
  if (uVar7 == 0) {
    uVar1 = 6;
    iVar4 = DAT_000156d8 + 0x1564c;
    iVar5 = DAT_000156dc + 0x1564e;
    iVar6 = DAT_000156e0 + 0x15650;
  }
  else {
    uVar1 = 3;
    iVar4 = DAT_000156cc + 0x15632;
    iVar5 = DAT_000156d0 + 0x15634;
    iVar6 = DAT_000156d4 + 0x15636;
  }
  __android_log_print(uVar1,iVar4,iVar5,iVar6,param_2,iVar3,
                      *(undefined4 *)(DAT_000156c8 + 0x15614 + iVar3 * 4),param_1,
                      *(undefined4 *)(DAT_000156c8 + 0x15614 + param_1 * 4));
  pthread_mutex_unlock(__mutex);
  return uVar7;
}



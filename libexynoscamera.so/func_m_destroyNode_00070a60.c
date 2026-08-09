/* Function: m_destroyNode   @   00070a60 */
/* Signature: undefined __stdcall m_destroyNode(int param_1, ExynosCameraNode * param_2) */

/* android::ExynosCameraPipeFlite::m_destroyNode(int, android::ExynosCameraNode*) */

void android::ExynosCameraPipeFlite::m_destroyNode(int param_1,ExynosCameraNode *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  if (param_2 == (ExynosCameraNode *)0x0) {
    __android_log_print(6,DAT_00070c4c + 0x70ba2,DAT_00070c50 + 0x70ba4,param_1,"m_destroyNode",0xd3
                       );
    return;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(DAT_00070bac + 0x70a76));
  iVar9 = 0;
  iVar10 = *(int *)(DAT_00070bb0 + 0x70a86);
  iVar11 = *(int *)(DAT_00070bb4 + 0x70a8e);
  iVar12 = *(int *)(DAT_00070c40 + 0x70a96);
  iVar8 = *(int *)(DAT_00070c44 + 0x70a9e);
  iVar1 = *(int *)(DAT_00070c08 + 0x70aa4);
  iVar2 = *(int *)(DAT_00070c34 + 0x70aac);
  iVar3 = *(int *)(DAT_00070c3c + 0x70ab4);
  iVar4 = *(int *)(DAT_00070c38 + 0x70abc);
  do {
    if (*(ExynosCameraNode **)(iVar10 + iVar9 * 4) == param_2) {
      iVar5 = *(int *)(iVar11 + iVar9 * 4);
      if (iVar5 < 2) {
        if (iVar5 == 1) {
          uVar13 = 1;
          iVar5 = iVar9;
          __android_log_print(3,DAT_00070c5c + 0x70b0a,
                              "[CAM_ID(%d)]-DEBUG(%s[%d]): delete g_nodeRefCount[%d] : (%d)",param_1
                              ,"m_destroyNode",0xe3,iVar9,1);
          iVar6 = (**(code **)(**(int **)(iVar1 + iVar9 * 4) + 0x2c))();
          if (iVar6 != 0) {
            __android_log_print(6,DAT_00070c60 + 0x70b32,"[CAM_ID(%d)]-DEBUG(%s[%d]): close fail",
                                param_1,"m_destroyNode",0xe7,iVar5,uVar13);
          }
          piVar7 = *(int **)(iVar2 + iVar9 * 4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))();
            *(undefined4 *)(iVar4 + iVar9 * 4) = 0;
          }
          iVar5 = *(int *)(iVar3 + iVar9 * 4) + -1;
        }
        else {
          __android_log_print(5,DAT_00070c64 + 0x70b70,DAT_00070c68 + 0x70b68,param_1,
                              "m_destroyNode",0xee,iVar9,iVar5);
          iVar5 = 0;
        }
      }
      else {
        __android_log_print(3,DAT_00070c54 + 0x70ae8,DAT_00070c58 + 0x70ae0,param_1,"m_destroyNode",
                            0xde,iVar9,iVar5);
        iVar5 = *(int *)(iVar12 + iVar9 * 4) + -1;
      }
      *(int *)(iVar8 + iVar9 * 4) = iVar5;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))(*(undefined4 *)(DAT_00070c48 + 0x70b84));
  return;
}



/* Function: m_destroyNode   @   000708ec */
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
    __android_log_print(6,DAT_00070ad8 + 0x70a2e,DAT_00070adc + 0x70a30,param_1,"m_destroyNode",0xd3
                       );
    return;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(DAT_00070a38 + 0x70902));
  iVar9 = 0;
  iVar10 = *(int *)(DAT_00070a3c + 0x70912);
  iVar11 = *(int *)(DAT_00070a40 + 0x7091a);
  iVar12 = *(int *)(DAT_00070acc + 0x70922);
  iVar8 = *(int *)(DAT_00070ad0 + 0x7092a);
  iVar1 = *(int *)(DAT_00070a94 + 0x70930);
  iVar2 = *(int *)(DAT_00070ac0 + 0x70938);
  iVar3 = *(int *)(DAT_00070ac8 + 0x70940);
  iVar4 = *(int *)(DAT_00070ac4 + 0x70948);
  do {
    if (*(ExynosCameraNode **)(iVar10 + iVar9 * 4) == param_2) {
      iVar5 = *(int *)(iVar11 + iVar9 * 4);
      if (iVar5 < 2) {
        if (iVar5 == 1) {
          uVar13 = 1;
          iVar5 = iVar9;
          __android_log_print(3,DAT_00070ae8 + 0x70996,
                              "[CAM_ID(%d)]-DEBUG(%s[%d]): delete g_nodeRefCount[%d] : (%d)",param_1
                              ,"m_destroyNode",0xe3,iVar9,1);
          iVar6 = (**(code **)(**(int **)(iVar1 + iVar9 * 4) + 0x2c))();
          if (iVar6 != 0) {
            __android_log_print(6,DAT_00070aec + 0x709be,"[CAM_ID(%d)]-DEBUG(%s[%d]): close fail",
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
          __android_log_print(5,DAT_00070af0 + 0x709fc,DAT_00070af4 + 0x709f4,param_1,
                              "m_destroyNode",0xee,iVar9,iVar5);
          iVar5 = 0;
        }
      }
      else {
        __android_log_print(3,DAT_00070ae0 + 0x70974,DAT_00070ae4 + 0x7096c,param_1,"m_destroyNode",
                            0xde,iVar9,iVar5);
        iVar5 = *(int *)(iVar12 + iVar9 * 4) + -1;
      }
      *(int *)(iVar8 + iVar9 * 4) = iVar5;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))(*(undefined4 *)(DAT_00070ad4 + 0x70a10));
  return;
}



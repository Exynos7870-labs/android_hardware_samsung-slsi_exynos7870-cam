/* Function: m_createNode   @   0007065c */
/* Signature: undefined __stdcall m_createNode(int param_1, int param_2) */

/* android::ExynosCameraPipeFlite::m_createNode(int, int) */

undefined4 android::ExynosCameraPipeFlite::m_createNode(int param_1,int param_2)

{
  int iVar1;
  ExynosCameraNode *this;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  pthread_mutex_lock(*(pthread_mutex_t **)(DAT_00070800 + 0x7066c));
  iVar5 = param_2 + -100;
  if ((param_2 & 0xfffffffcU) != 100) {
    __android_log_print(6,DAT_00070814 + 0x706de,"[CAM_ID(%d)]-ERR(%s[%d]):invalid Index(%d) fail",
                        param_1,"m_createNode",0x5d,iVar5);
    uVar7 = 0;
    goto LAB_000706e2;
  }
  iVar1 = *(int *)(*(int *)(DAT_00070848 + 0x70684) + iVar5 * 4);
  if (*(int *)(*(int *)(DAT_0007084c + 0x70688) + iVar5 * 4) == 0) {
    if (iVar1 != 0) {
      __android_log_print(5,DAT_00070894 + 0x7070c,DAT_00070898 + 0x7070e,param_1,"m_createNode",100
                          ,iVar5,iVar1);
      *(undefined4 *)(*(int *)(DAT_0007089c + 0x7071a) + iVar5 * 4) = 0;
    }
    this = operator_new(0x11e0);
    uVar7 = ExynosCameraNode::ExynosCameraNode(this);
    iVar1 = DAT_000708a4;
    iVar6 = *(int *)(DAT_000708a0 + 0x70738);
    iVar4 = DAT_000708a8 + 0x7073c;
    *(undefined4 *)(iVar6 + iVar5 * 4) = uVar7;
    __android_log_print(3,iVar1 + 0x7074a,iVar4,param_1,"m_createNode",0x6c,iVar5);
    piVar2 = *(int **)(iVar6 + iVar5 * 4);
    iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,"FLITE",param_1);
    if (iVar1 < 0) {
      __android_log_print(6,DAT_000708d8 + 0x707a4,DAT_000708dc + 0x7079c,param_1,"m_createNode",
                          0x71,iVar1);
      uVar7 = 0;
      piVar2 = *(int **)(*(int *)(DAT_000708e0 + 0x707ae) + iVar5 * 4);
      if (piVar2 == (int *)0x0) goto LAB_000706e2;
      (**(code **)(*piVar2 + 4))();
      piVar2 = (int *)(DAT_000708e4 + 0x707c2);
    }
    else {
      piVar2 = *(int **)(*(int *)(DAT_000708b4 + 0x7076a) + iVar5 * 4);
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,param_2);
      if (-1 < iVar1) {
        uVar7 = 0x81;
        iVar1 = DAT_000708b8 + 0x7078a;
        pcVar3 = (char *)(DAT_000708bc + 0x7078c);
        goto LAB_000706a4;
      }
      __android_log_print(6,DAT_000708c8 + 0x707da,DAT_000708cc + 0x707d0,param_1,"m_createNode",
                          0x7a,param_2,iVar1);
      uVar7 = 0;
      piVar2 = *(int **)(*(int *)(DAT_000708d0 + 0x707e4) + iVar5 * 4);
      if (piVar2 == (int *)0x0) goto LAB_000706e2;
      (**(code **)(*piVar2 + 4))();
      piVar2 = (int *)(DAT_000708d4 + 0x707fa);
    }
    uVar7 = 0;
    *(undefined4 *)(*piVar2 + iVar5 * 4) = 0;
  }
  else {
    uVar7 = 0x84;
    pcVar3 = "[CAM_ID(%d)]-DEBUG(%s[%d]): skip new g_nodeRefCount[%d] : (%d)";
    iVar1 = DAT_00070850 + 0x706a6;
    param_2 = iVar5;
LAB_000706a4:
    __android_log_print(3,iVar1,pcVar3,param_1,"m_createNode",uVar7,param_2);
    uVar7 = *(undefined4 *)(*(int *)(DAT_000708c4 + 0x706b4) + iVar5 * 4);
    *(int *)(*(int *)(DAT_000708c0 + 0x706b6) + iVar5 * 4) =
         *(int *)(*(int *)(DAT_000708c0 + 0x706b6) + iVar5 * 4) + 1;
  }
LAB_000706e2:
  pthread_mutex_unlock(*(pthread_mutex_t **)(DAT_000708e8 + 0x706e8));
  return uVar7;
}



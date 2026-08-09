/* Function: m_createNode   @   000707d0 */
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
  
  pthread_mutex_lock(*(pthread_mutex_t **)(DAT_00070974 + 0x707e0));
  iVar5 = param_2 + -100;
  if ((param_2 & 0xfffffffcU) != 100) {
    __android_log_print(6,DAT_00070988 + 0x70852,"[CAM_ID(%d)]-ERR(%s[%d]):invalid Index(%d) fail",
                        param_1,"m_createNode",0x5d,iVar5);
    uVar7 = 0;
    goto LAB_00070856;
  }
  iVar1 = *(int *)(*(int *)(DAT_000709bc + 0x707f8) + iVar5 * 4);
  if (*(int *)(*(int *)(DAT_000709c0 + 0x707fc) + iVar5 * 4) == 0) {
    if (iVar1 != 0) {
      __android_log_print(5,DAT_00070a08 + 0x70880,DAT_00070a0c + 0x70882,param_1,"m_createNode",100
                          ,iVar5,iVar1);
      *(undefined4 *)(*(int *)(DAT_00070a10 + 0x7088e) + iVar5 * 4) = 0;
    }
    this = operator_new(0x11e0);
    uVar7 = ExynosCameraNode::ExynosCameraNode(this);
    iVar1 = DAT_00070a18;
    iVar6 = *(int *)(DAT_00070a14 + 0x708ac);
    iVar4 = DAT_00070a1c + 0x708b0;
    *(undefined4 *)(iVar6 + iVar5 * 4) = uVar7;
    __android_log_print(3,iVar1 + 0x708be,iVar4,param_1,"m_createNode",0x6c,iVar5);
    piVar2 = *(int **)(iVar6 + iVar5 * 4);
    iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,"FLITE",param_1);
    if (iVar1 < 0) {
      __android_log_print(6,DAT_00070a4c + 0x70918,DAT_00070a50 + 0x70910,param_1,"m_createNode",
                          0x71,iVar1);
      uVar7 = 0;
      piVar2 = *(int **)(*(int *)(DAT_00070a54 + 0x70922) + iVar5 * 4);
      if (piVar2 == (int *)0x0) goto LAB_00070856;
      (**(code **)(*piVar2 + 4))();
      piVar2 = (int *)(DAT_00070a58 + 0x70936);
    }
    else {
      piVar2 = *(int **)(*(int *)(DAT_00070a28 + 0x708de) + iVar5 * 4);
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,param_2);
      if (-1 < iVar1) {
        uVar7 = 0x81;
        iVar1 = DAT_00070a2c + 0x708fe;
        pcVar3 = (char *)(DAT_00070a30 + 0x70900);
        goto LAB_00070818;
      }
      __android_log_print(6,DAT_00070a3c + 0x7094e,DAT_00070a40 + 0x70944,param_1,"m_createNode",
                          0x7a,param_2,iVar1);
      uVar7 = 0;
      piVar2 = *(int **)(*(int *)(DAT_00070a44 + 0x70958) + iVar5 * 4);
      if (piVar2 == (int *)0x0) goto LAB_00070856;
      (**(code **)(*piVar2 + 4))();
      piVar2 = (int *)(DAT_00070a48 + 0x7096e);
    }
    uVar7 = 0;
    *(undefined4 *)(*piVar2 + iVar5 * 4) = 0;
  }
  else {
    uVar7 = 0x84;
    pcVar3 = "[CAM_ID(%d)]-DEBUG(%s[%d]): skip new g_nodeRefCount[%d] : (%d)";
    iVar1 = DAT_000709c4 + 0x7081a;
    param_2 = iVar5;
LAB_00070818:
    __android_log_print(3,iVar1,pcVar3,param_1,"m_createNode",uVar7,param_2);
    uVar7 = *(undefined4 *)(*(int *)(DAT_00070a38 + 0x70828) + iVar5 * 4);
    *(int *)(*(int *)(DAT_00070a34 + 0x7082a) + iVar5 * 4) =
         *(int *)(*(int *)(DAT_00070a34 + 0x7082a) + iVar5 * 4) + 1;
  }
LAB_00070856:
  pthread_mutex_unlock(*(pthread_mutex_t **)(DAT_00070a5c + 0x7085c));
  return uVar7;
}



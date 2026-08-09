/* Function: m_generateDuplicateBuffers   @   0009f778 */
/* Signature: undefined __thiscall m_generateDuplicateBuffers(ExynosCamera3 * this, ExynosCameraFrame * param_1, int param_2) */

/* android::ExynosCamera3::m_generateDuplicateBuffers(android::ExynosCameraFrame*, int) */

void __thiscall
android::ExynosCamera3::m_generateDuplicateBuffers
          (ExynosCamera3 *this,ExynosCameraFrame *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  ExynosCameraRequestManager *this_00;
  undefined4 uVar9;
  int local_3c;
  int local_38;
  void *local_34;
  uint local_30;
  ExynosCameraStream *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0009f904 + 0x9f78a);
  local_30 = 0;
  local_2c = (ExynosCameraStream *)0x0;
  local_38 = *(int *)(DAT_0009f908 + 0x9f790) + 8;
  local_34 = operator_new__(0xc);
  *(void **)((int)local_34 + 4) = local_34;
  *(void **)((int)local_34 + 8) = local_34;
  List<unsigned_int>::clear((List<unsigned_int> *)&local_38);
  if (param_1 == (ExynosCameraFrame *)0x0) {
    uVar7 = *(undefined4 *)(this + 0x88);
    uVar9 = 0x1a7b;
    iVar4 = DAT_0009f994 + 0x9f8a2;
    pcVar6 = (char *)(DAT_0009f998 + 0x9f8a4);
  }
  else {
    this_00 = *(ExynosCameraRequestManager **)(this + 4);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    piVar3 = (int *)ExynosCameraRequestManager::getServiceRequest(this_00,uVar2);
    if (piVar3 == (int *)0x0) {
      uVar7 = *(undefined4 *)(this + 0x88);
      pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):halRequest is NULL";
      uVar9 = 0x1a81;
      iVar4 = DAT_0009f960 + 0x9f8c0;
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x18))(piVar3);
      if (iVar4 != 0) {
        (**(code **)(*piVar3 + 0xac))(piVar3,&local_3c);
        piVar5 = *(int **)(local_3c + 4);
        piVar8 = (int *)piVar5[2];
        piVar3 = piVar8;
        if (piVar8 != piVar5) {
          do {
            piVar1 = piVar3 + 2;
            piVar3 = (int *)*piVar1;
          } while (piVar5 != (int *)*piVar1);
          do {
            ExynosCameraStreamManager::getStream
                      (*(ExynosCameraStreamManager **)(this + 0x10),*piVar8,&local_2c);
            if (local_2c == (ExynosCameraStream *)0x0) {
              __android_log_print(6,DAT_0009f9a0 + 0x9f852,DAT_0009f9a4 + 0x9f858,
                                  *(undefined4 *)(this + 0x88),this + 0x8c,
                                  "m_generateDuplicateBuffers",0x1a97);
            }
            else {
              (**(code **)(*(int *)local_2c + 0x24))(local_2c,&local_30);
              iVar4 = (int)((longlong)(int)local_30 * -0x6db6db6d + ((ulonglong)local_30 << 0x20) >>
                           0x20);
              iVar4 = local_30 + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * -7;
              if (iVar4 == 4) {
LAB_0009f83e:
                iVar4 = 0x12;
              }
              else {
                if (iVar4 != 2) {
                  if (iVar4 != 1) goto LAB_0009f878;
                  goto LAB_0009f83e;
                }
                iVar4 = 0x13;
              }
              m_doDestCSC(this,true,param_1,param_2,local_30,iVar4);
            }
LAB_0009f878:
            piVar8 = (int *)piVar8[2];
          } while (piVar8 != *(int **)(local_3c + 4));
        }
        goto LAB_0009f8e4;
      }
      uVar7 = *(undefined4 *)(this + 0x88);
      pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):serviceRequest is NULL";
      uVar9 = 0x1a87;
      iVar4 = DAT_0009f928 + 0x9f8dc;
    }
  }
  __android_log_print(6,iVar4,pcVar6,uVar7,this + 0x8c,"m_generateDuplicateBuffers",uVar9);
LAB_0009f8e4:
  List<int>::~List((List<int> *)&local_38);
  iVar4 = **(int **)(DAT_0009f99c + 0x9f8f2) - local_28;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}



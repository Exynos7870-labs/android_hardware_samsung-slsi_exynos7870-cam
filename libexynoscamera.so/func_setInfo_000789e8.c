/* Function: setInfo   @   000789e8 */
/* Signature: undefined __thiscall setInfo(ExynosCameraBufferManager * this, int param_1, uint * param_2, uint * param_3, int param_4, int param_5, int param_6, exynos_camera_buffer_type param_7, buffer_manager_allocation_mode param_8, bool param_9, bool param_10, int param_11) */

/* android::ExynosCameraBufferManager::setInfo(int, unsigned int*, unsigned int*, int, int, int,
   android::exynos_camera_buffer_type, android::buffer_manager_allocation_mode, bool, bool, int) */

undefined4 __thiscall
android::ExynosCameraBufferManager::setInfo
          (ExynosCameraBufferManager *this,uint param_1,int param_2,int param_3,int param_4,
          uint param_5,uint param_6,undefined4 param_8,undefined4 param_9,int param_10,
          ExynosCameraBufferManager param_11,uint param_12)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  ExynosCameraBufferManager *pEVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  iVar1 = *(int *)(this + 0xfc4);
  if (0 < iVar1) {
    __android_log_print(3,DAT_00078bb4 + 0x78a2e,DAT_00078bb8 + 0x78a30,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_00078bb0 + 0x78a24,0x1c2,
                        iVar1,iVar1);
  }
  *(int *)(this + 0xfc4) = param_4;
  if (param_10 == 1) {
    this[0x21] = (ExynosCameraBufferManager)0x1;
    if (param_12 == 0) {
      param_12 = 1;
    }
    *(uint *)(this + 0x24) = param_12;
  }
  else {
    param_12 = 0;
  }
  if ((int)param_1 < (int)param_12) {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    uVar9 = 0x1d3;
    iVar1 = DAT_00078c60 + 0x78a6a;
    iVar2 = DAT_00078c64 + 0x78a74;
    pcVar5 = (char *)(DAT_00078c68 + 0x78a76);
  }
  else {
    if (0 < (int)param_12) {
      puVar3 = (undefined4 *)(param_2 + param_1 * 4);
      uVar7 = param_12;
      do {
        puVar3 = puVar3 + -1;
        *puVar3 = 0x8000;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if ((int)param_6 < (int)param_5) {
      __android_log_print(5,DAT_00078bc0 + 0x78ab8,DAT_00078bc4 + 0x78aba,
                          *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_00078bbc + 0x78aae,0x1dd,
                          param_5,param_6);
      param_6 = param_5;
    }
    if (param_5 < 0x21) {
      if (param_1 < 5) {
        if (0 < (int)param_6) {
          pEVar4 = this + *(int *)(this + 0xfc4) * 0x74;
          iVar1 = *(int *)(this + 0xfc4);
          do {
            if (0 < (int)param_1) {
              iVar2 = 0;
              do {
                iVar8 = *(int *)(param_2 + iVar2 * 4);
                if (iVar8 == 0) {
                  uVar6 = *(undefined4 *)(this + 0xfb0);
                  param_12 = 0;
                  uVar9 = 499;
                  iVar1 = DAT_00078bc8 + 0x78b8c;
                  iVar2 = DAT_00078bcc + 0x78b96;
                  pcVar5 = (char *)(DAT_00078bd0 + 0x78b98);
                  goto LAB_00078b96;
                }
                *(int *)(pEVar4 + iVar2 * 4 + 0x50) = iVar8;
                iVar8 = iVar2 + 1;
                *(undefined4 *)(pEVar4 + iVar2 * 4 + 100) = *(undefined4 *)(param_3 + iVar2 * 4);
                iVar2 = iVar8;
              } while (iVar8 < (int)param_1);
            }
            iVar2 = iVar1 + 1;
            pEVar4 = pEVar4 + 0x74;
            *(uint *)(this + iVar1 * 0x74 + 0x34) = param_1;
            *(uint *)(this + iVar1 * 0x74 + 0x38) = param_12;
            *(undefined4 *)(this + iVar1 * 0x74 + 0x98) = param_8;
            iVar1 = iVar2;
          } while (iVar2 < (int)(*(int *)(this + 0xfc4) + param_6));
        }
        uVar6 = 0;
        this[0x20] = param_11;
        *(uint *)(this + 0xc) = param_5;
        *(undefined4 *)(this + 0xfc0) = param_9;
        *(uint *)(this + 0x14) = param_6 + param_4;
        goto LAB_00078ba0;
      }
      uVar6 = *(undefined4 *)(this + 0xfb0);
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):abnormal value [planeCount=%d]";
      uVar9 = 0x1ea;
      iVar1 = DAT_00078bd4 + 0x78b02;
      iVar2 = DAT_00078bd8 + 0x78b0c;
      param_12 = param_1;
    }
    else {
      uVar6 = *(undefined4 *)(this + 0xfb0);
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):abnormal value [reqBufCount=%d]";
      uVar9 = 0x1e3;
      iVar1 = DAT_00078c18 + 0x78ade;
      iVar2 = DAT_00078c1c + 0x78ae6;
      param_12 = param_5;
    }
  }
LAB_00078b96:
  __android_log_print(6,iVar2,pcVar5,uVar6,this + 0xeb0,iVar1,uVar9,param_12);
  uVar6 = 0xffffffea;
LAB_00078ba0:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar6;
}



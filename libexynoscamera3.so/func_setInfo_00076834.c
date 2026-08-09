/* Function: setInfo   @   00076834 */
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
    __android_log_print(3,DAT_00076a00 + 0x7687a,DAT_00076a04 + 0x7687c,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_000769fc + 0x76870,0x1c2,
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
    iVar1 = DAT_00076aac + 0x768b6;
    iVar2 = DAT_00076ab0 + 0x768c0;
    pcVar5 = (char *)(DAT_00076ab4 + 0x768c2);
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
      __android_log_print(5,DAT_00076a0c + 0x76904,DAT_00076a10 + 0x76906,
                          *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_00076a08 + 0x768fa,0x1dd,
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
                  iVar1 = DAT_00076a14 + 0x769d8;
                  iVar2 = DAT_00076a18 + 0x769e2;
                  pcVar5 = (char *)(DAT_00076a1c + 0x769e4);
                  goto LAB_000769e2;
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
        goto LAB_000769ec;
      }
      uVar6 = *(undefined4 *)(this + 0xfb0);
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):abnormal value [planeCount=%d]";
      uVar9 = 0x1ea;
      iVar1 = DAT_00076a20 + 0x7694e;
      iVar2 = DAT_00076a24 + 0x76958;
      param_12 = param_1;
    }
    else {
      uVar6 = *(undefined4 *)(this + 0xfb0);
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):abnormal value [reqBufCount=%d]";
      uVar9 = 0x1e3;
      iVar1 = DAT_00076a64 + 0x7692a;
      iVar2 = DAT_00076a68 + 0x76932;
      param_12 = param_5;
    }
  }
LAB_000769e2:
  __android_log_print(6,iVar2,pcVar5,uVar6,this + 0xeb0,iVar1,uVar9,param_12);
  uVar6 = 0xffffffea;
LAB_000769ec:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar6;
}



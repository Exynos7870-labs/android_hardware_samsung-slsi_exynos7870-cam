/* Function: m_handleInvalidFrame   @   0006ff88 */
/* Signature: undefined __thiscall m_handleInvalidFrame(ExynosCameraPipe * this, int param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3) */

/* android::ExynosCameraPipe::m_handleInvalidFrame(int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCameraPipe::m_handleInvalidFrame
          (ExynosCameraPipe *this,int param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3
          )

{
  ExynosCameraBuffer *pEVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  ExynosCameraPipe **ppEVar6;
  undefined4 uVar7;
  code *pcVar8;
  ExynosCameraPipe *local_88;
  char *pcStack_84;
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_1c;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00070094 + 0x6ff96);
  if (param_2 == (ExynosCameraFrame *)0x0) {
    uVar4 = *(undefined4 *)(this + 0xfc0);
    iVar2 = DAT_0007012c + 0x70012;
    local_80 = 0x7cb;
    iVar3 = DAT_00070130 + 0x70016;
  }
  else {
    if (param_3 != (ExynosCameraBuffer *)0x0) {
      local_18 = (ExynosCameraFrame *)0x0;
      *(ExynosCameraFrame **)(this + param_1 * 4 + 0x2b8) = param_2;
      *(int *)(this + 0xfb8) = *(int *)(this + 0xfb8) + 1;
      iVar2 = 0x6c;
      pcVar8 = *(code **)(*(int *)this + 0x104);
      uVar4 = *(undefined4 *)param_3;
      uVar7 = *(undefined4 *)(param_3 + 4);
      local_1c = 0;
      pEVar1 = param_3 + 8;
      ppEVar6 = &local_88;
      do {
        iVar2 = iVar2 + -4;
        *ppEVar6 = (ExynosCameraPipe *)*(undefined4 *)pEVar1;
        pEVar1 = pEVar1 + 4;
        ppEVar6 = ppEVar6 + 1;
      } while (iVar2 != 0);
      iVar2 = (*pcVar8)(this,&local_18,uVar4,uVar7);
      if (iVar2 < 0) {
        uVar4 = *(undefined4 *)(this + 0xfc0);
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):complete frame fail, ret(%d)";
        local_80 = 0x7df;
        iVar3 = DAT_000700e4 + 0x7005a;
        iStack_7c = iVar2;
      }
      else {
        if (local_18 != (ExynosCameraFrame *)0x0) {
          if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2b0) !=
              (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
            ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2b0),&local_18);
          }
          goto LAB_0007007a;
        }
        uVar4 = *(undefined4 *)(this + 0xfc0);
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):curFrame is fail";
        local_80 = 0x7e5;
        iVar3 = DAT_000700b0 + 0x70076;
      }
      local_88 = this + 0x1ac;
      pcStack_84 = "m_handleInvalidFrame";
      __android_log_print(6,iVar3,pcVar5,uVar4);
      goto LAB_0007007a;
    }
    uVar4 = *(undefined4 *)(this + 0xfc0);
    local_80 = 2000;
    iVar2 = DAT_00070124 + 0x70032;
    iVar3 = DAT_00070128 + 0x70034;
  }
  local_88 = this + 0x1ac;
  pcStack_84 = "m_handleInvalidFrame";
  __android_log_print(6,iVar2,iVar3,uVar4);
LAB_0007007a:
  iVar2 = **(int **)(DAT_00070134 + 0x70082) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



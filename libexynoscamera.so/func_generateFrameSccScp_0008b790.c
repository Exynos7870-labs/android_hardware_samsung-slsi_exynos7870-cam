/* Function: generateFrameSccScp   @   0008b790 */
/* Signature: undefined __thiscall generateFrameSccScp(ExynosCamera * this, uint param_1, uint * param_2, ExynosCameraFrame * * param_3) */

/* android::ExynosCamera::generateFrameSccScp(unsigned int, unsigned int*,
   android::ExynosCameraFrame**) */

void __thiscall
android::ExynosCamera::generateFrameSccScp
          (ExynosCamera *this,uint param_1,uint *param_2,ExynosCameraFrame **param_3)

{
  int iVar1;
  uint uVar2;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0008b8a4 + 0x8b7a2);
  uVar2 = *param_2;
  local_2c = (ExynosCameraFrame *)0x0;
  *param_3 = (ExynosCameraFrame *)0x0;
  iVar1 = generateFrame(this,uVar2,param_3);
  if (-1 < iVar1) {
    do {
      local_2c = *param_3;
      if (param_1 == 9) {
        iVar1 = ExynosCameraFrame::getScpDrop(local_2c);
LAB_0008b7ee:
        if (iVar1 == 0) {
LAB_0008b836:
          *param_2 = uVar2;
          goto LAB_0008b88a;
        }
      }
      else {
        if (param_1 == 0x11 && *(int *)(this + 0x68) == 1) {
          iVar1 = ExynosCameraFrame::getSccDrop(local_2c);
          goto LAB_0008b7ee;
        }
        if ((param_1 != 5 || *(int *)(this + 0x68) != 1) ||
           (iVar1 = ExynosCameraFrame::getIspcDrop(local_2c), iVar1 != 1)) goto LAB_0008b836;
      }
      iVar1 = ExynosCameraFrame::setEntityState(local_2c,param_1,6);
      uVar2 = uVar2 + 1;
      if (iVar1 < 0) {
        __android_log_print(6,DAT_0008b8bc + 0x8b880,DAT_0008b8c0 + 0x8b882,
                            *(undefined4 *)(this + 0x68),this + 0x78,"generateFrameSccScp",0x667,
                            param_1,6,iVar1);
        *param_2 = uVar2;
        goto LAB_0008b88a;
      }
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1b0),&local_2c);
      *param_3 = (ExynosCameraFrame *)0x0;
      iVar1 = generateFrame(this,uVar2,param_3);
    } while (-1 < iVar1);
  }
  __android_log_print(6,DAT_0008b8c4 + 0x8b85c,
                      "[CAM_ID(%d)][%s]-ERR(%s[%d]):generateFrame fail, pipeID: %d",
                      *(undefined4 *)(this + 0x68),this + 0x78,"generateFrameSccScp",0x65a,param_1);
LAB_0008b88a:
  iVar1 = **(int **)(DAT_0008b904 + 0x8b892) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



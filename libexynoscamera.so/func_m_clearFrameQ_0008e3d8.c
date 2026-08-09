/* Function: m_clearFrameQ   @   0008e3d8 */
/* Signature: undefined __thiscall m_clearFrameQ(ExynosCamera * this, ExynosCameraList * param_1, uint param_2, uint param_3, uint param_4) */

/* android::ExynosCamera::m_clearFrameQ(ExynosCameraList<android::ExynosCameraFrame*>*, unsigned
   int, unsigned int, unsigned int) */

void __thiscall
android::ExynosCamera::m_clearFrameQ
          (ExynosCamera *this,ExynosCameraList *param_1,uint param_2,uint param_3,uint param_4)

{
  ExynosCameraFrame *this_00;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera *pEVar7;
  undefined4 uVar8;
  ExynosCameraBufferManager *local_a4;
  ExynosCameraFrame *local_a0;
  uint local_9c [29];
  int local_28;
  
  local_28 = **(int **)(DAT_0008e598 + 0x8e3ea);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  local_a4 = (ExynosCameraBufferManager *)0x0;
  pEVar7 = this + 0x78;
  uVar6 = *(undefined4 *)(this + 0x68);
  if (param_1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_0008e5e4 + 0x8e572,"[CAM_ID(%d)][%s]-ERR(%s[%d]):frameQ is NULL.",
                        uVar6,pEVar7,"m_clearFrameQ",0x105c);
  }
  else {
    uVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      ((ExynosCameraList<unsigned_int> *)param_1);
    __android_log_print(4,DAT_0008e5ac + 0x8e42a,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]): IN... frameQSize(%d)",uVar6,pEVar7,
                        "m_clearFrameQ",0x1060,uVar1);
    iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      ((ExynosCameraList<unsigned_int> *)param_1);
    if (0 < iVar2) {
      do {
        local_a0 = (ExynosCameraFrame *)0x0;
        uVar3 = ExynosCameraList<unsigned_int>::popProcessQ
                          ((ExynosCameraList<unsigned_int> *)param_1,(uint *)&local_a0);
        this_00 = local_a0;
        if ((int)uVar3 < 0) {
          uVar6 = *(undefined4 *)(this + 0x68);
          iVar2 = DAT_0008e61c + 0x8e48e;
          iVar5 = DAT_0008e620 + 0x8e494;
          uVar8 = 0x1066;
          uVar1 = uVar3;
LAB_0008e548:
          __android_log_print(6,iVar2,iVar5,uVar6,pEVar7,"m_clearFrameQ",uVar8,uVar1);
        }
        else if (local_a0 == (ExynosCameraFrame *)0x0) {
          __android_log_print(6,DAT_0008e624 + 0x8e4a8,DAT_0008e628 + 0x8e4ae,
                              *(undefined4 *)(this + 0x68),pEVar7,"m_clearFrameQ",0x106b,uVar1);
        }
        else {
          if (param_4 == 0) {
            iVar2 = ExynosCameraFrame::getSrcBuffer(local_a0,param_2,(ExynosCameraBuffer *)local_9c)
            ;
          }
          else {
            piVar4 = *(int **)(this + 0x30);
            if (piVar4 == (int *)0x0) break;
            uVar1 = (**(code **)(*piVar4 + 0xb8))(piVar4,param_3);
            iVar2 = ExynosCameraFrame::getDstBuffer
                              (this_00,param_2,(ExynosCameraBuffer *)local_9c,uVar1);
          }
          if (iVar2 < 0) {
            uVar6 = *(undefined4 *)(this + 0x68);
            iVar5 = DAT_0008e630 + 0x8e540;
            uVar8 = 0x107a;
            iVar2 = DAT_0008e62c + 0x8e54a;
            uVar1 = param_2;
            goto LAB_0008e548;
          }
          uVar1 = m_getBufferManager(this,param_2,&local_a4,param_4);
          if (0x7fffffff < uVar1) {
            __android_log_print(6,DAT_0008e634 + 0x8e4fa,DAT_0008e638 + 0x8e4ee,
                                *(undefined4 *)(this + 0x68),pEVar7,"m_clearFrameQ",0x1080,param_2,
                                uVar1);
          }
          uVar1 = local_9c[0];
          __android_log_print(3,DAT_0008e63c + 0x8e518,DAT_0008e640 + 0x8e50e,
                              *(undefined4 *)(this + 0x68),pEVar7,"m_clearFrameQ",0x1083,local_9c[0]
                             );
          if (local_a4 != (ExynosCameraBufferManager *)0x0) {
            ExynosCameraBufferManager::putBuffer(local_a4,local_9c[0],0);
          }
        }
        iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          ((ExynosCameraList<unsigned_int> *)param_1);
      } while (0 < iVar2);
    }
  }
  iVar2 = **(int **)(DAT_0008e618 + 0x8e586) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



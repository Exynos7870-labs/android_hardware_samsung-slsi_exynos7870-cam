/* Function: create   @   00076044 */
/* Signature: undefined __stdcall create(int * param_1) */

/* android::ExynosCameraPipeJpeg::create(int*) */

void android::ExynosCameraPipeJpeg::create(int *param_1)

{
  Thread *this;
  int iVar1;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00076144 + 0x76050);
  this = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(this + 0x3c));
  android::Thread::Thread(this,(bool)((char)*(undefined4 *)(DAT_00076148 + 0x7606e) + '\x04'));
  iVar1 = DAT_0007614c;
  this[0x38] = (Thread)0x0;
  iVar1 = *(int *)(iVar1 + 0x76082);
  *(int *)(this + 0x3c) = iVar1 + 0x50;
  *(int *)this = iVar1 + 0xc;
  *(int **)(this + 0x24) = param_1;
  *(char **)(this + 0x28) = "JpegThread";
  *(undefined4 *)(this + 0x2c) = 0x20;
  *(undefined4 *)(this + 0x30) = 1;
  *(undefined4 *)(this + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)
             ((int)param_1 + *(int *)(*param_1 + -0xc) + 0x70),(ExynosCameraThread *)this);
  pEVar2 = operator_new(0x30);
  local_18 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x70);
  if (local_18 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_18 + *(int *)(*local_18 + -0xc)));
  }
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar2,&local_18);
  *(ExynosCameraList<android::ExynosCameraFrame*> **)
   ((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2ac) = pEVar2;
  if (local_18 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_18 + *(int *)(*local_18 + -0xc)));
  }
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  uVar4 = *(undefined4 *)(iVar1 + 0xfc0);
  uVar3 = (**(code **)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc)) + 0x84))(iVar1);
  __android_log_print(4,DAT_00076164 + 0x76128,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):create() is succeed (%d)",uVar4,iVar1 + 0x1ac,
                      "create",0x28,uVar3);
  iVar1 = **(int **)(DAT_000761a0 + 0x76132) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



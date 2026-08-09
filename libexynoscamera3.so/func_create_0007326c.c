/* Function: create   @   0007326c */
/* Signature: undefined __stdcall create(int * param_1) */

/* android::ExynosCameraPipeGSC::create(int*) */

void android::ExynosCameraPipeGSC::create(int *param_1)

{
  int iVar1;
  Thread *this;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000733a8 + 0x7327a);
  iVar1 = csc_init(1);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00073404 + 0x7338a,"[CAM_ID(%d)][%s]-ERR(%s):csc_init() fail",
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"create");
    uVar3 = 0xffffffda;
  }
  else {
    csc_set_hw_property(iVar1,param_1[3],param_1[1]);
    this = operator_new(0x44);
    android::RefBase::RefBase((RefBase *)(this + 0x3c));
    android::Thread::Thread(this,(bool)((char)*(undefined4 *)(DAT_000733ac + 0x732aa) + '\x04'));
    iVar1 = DAT_000733b0;
    this[0x38] = (Thread)0x0;
    iVar1 = *(int *)(iVar1 + 0x732be);
    *(int *)(this + 0x3c) = iVar1 + 0x50;
    *(int *)this = iVar1 + 0xc;
    *(int **)(this + 0x24) = param_1;
    *(char **)(this + 0x28) = "GSCThread";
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
    __android_log_print(4,DAT_000733c8 + 0x73364,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):create() is succeed (%d)",uVar4,iVar1 + 0x1ac
                        ,"create",0x2f,uVar3);
    uVar3 = 0;
  }
  if (**(int **)(DAT_00073434 + 0x73398) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



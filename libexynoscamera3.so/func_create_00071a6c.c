/* Function: create   @   00071a6c */
/* Signature: undefined __thiscall create(ExynosCameraPipeVRA * this, int * param_1) */

/* android::ExynosCameraPipeVRA::create(int*) */

void __thiscall android::ExynosCameraPipeVRA::create(ExynosCameraPipeVRA *this,int *param_1)

{
  ExynosCameraPipeGSC *this_00;
  int iVar1;
  Thread *this_01;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar2;
  undefined4 uVar3;
  int local_80;
  undefined1 auStack_7c [96];
  int local_1c;
  
  local_1c = **(int **)(DAT_00071bb0 + 0x71a7c);
  ExynosCameraPipe::create((ExynosCameraPipe *)(this + *(int *)(*(int *)this + -0xc)),param_1);
  __aeabi_memclr4(auStack_7c,0x60);
  local_80 = 4;
  this_00 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this_00 + 0x10),
             *(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
             *(ExynosCameraParameters **)(this + *(int *)(*(int *)this + -0xc) + 4),true,&local_80);
  iVar1 = *(int *)(DAT_00071bb4 + 0x71ac8);
  *(int *)(this_00 + 0x10) = iVar1 + 0x180;
  *(int *)this_00 = iVar1 + 0xc;
  ExynosCameraPipeGSC::m_init(this_00,&local_80);
  iVar1 = *(int *)(*(int *)this_00 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x10) = this_00 + iVar1;
  (**(code **)(*(int *)(this_00 + iVar1) + 0x80))(this_00 + iVar1,0x14);
  (**(code **)(**(int **)(this + 0x10) + 0x90))(*(int **)(this + 0x10),"PIPE_GSC_VRA");
  iVar1 = (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),param_1);
  if (iVar1 == 0) {
    this_01 = operator_new(0x44);
    android::RefBase::RefBase((RefBase *)(this_01 + 0x3c));
    android::Thread::Thread(this_01,(bool)((char)*(undefined4 *)(DAT_00071c14 + 0x71b48) + '\x04'));
    iVar1 = DAT_00071c18;
    this_01[0x38] = (Thread)0x0;
    iVar1 = *(int *)(iVar1 + 0x71b5c);
    *(int *)(this_01 + 0x3c) = iVar1 + 0x50;
    *(int *)this_01 = iVar1 + 0xc;
    *(ExynosCameraPipeVRA **)(this_01 + 0x24) = this;
    *(char **)(this_01 + 0x28) = "gscThread";
    *(undefined4 *)(this_01 + 0x2c) = 0x20;
    *(undefined4 *)(this_01 + 0x30) = 1;
    *(undefined4 *)(this_01 + 0x34) = 0;
    sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
              ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 4),
               (ExynosCameraThread *)this_01);
    pEVar2 = operator_new(0x30);
    uVar3 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar2);
    *(undefined4 *)(this + 8) = uVar3;
    pEVar2 = operator_new(0x30);
    uVar3 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar2);
    *(undefined4 *)(this + 0xc) = uVar3;
  }
  else {
    __android_log_print(6,DAT_00071bd0 + 0x71b2c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Internal GSC Pipe creation fail!",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"create",0x2d);
  }
  iVar1 = **(int **)(DAT_00071c28 + 0x71b9c) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



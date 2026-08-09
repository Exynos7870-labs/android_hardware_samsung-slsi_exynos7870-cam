/* Function: startThread   @   00071e48 */
/* Signature: undefined __thiscall startThread(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::startThread() */

int __thiscall android::ExynosCameraPipeVRA::startThread(ExynosCameraPipeVRA *this)

{
  int iVar1;
  ExynosCameraPipeVRA *pEVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = android::Thread::isRunning();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(this + 4) + 8))
                      (*(int **)(this + 4),this + *(int *)(*(int *)this + -0xc) + 0x1ac,0,0);
    uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    pEVar2 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    if (iVar1 != 0) {
      __android_log_print(6,DAT_00071ef0 + 0x71ec0,DAT_00071ef4 + 0x71ebe,uVar5,pEVar2,"startThread"
                          ,0x65);
      return iVar1;
    }
    uVar3 = 4;
    uVar6 = 0x67;
    iVar4 = DAT_00071efc + 0x71ed8;
    iVar1 = DAT_00071ef8 + 0x71eda;
  }
  else {
    uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    pEVar2 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    uVar3 = 5;
    uVar6 = 0x69;
    iVar4 = DAT_00071f04 + 0x71e7a;
    iVar1 = DAT_00071f00 + 0x71e7c;
  }
  __android_log_print(uVar3,iVar1,iVar4,uVar5,pEVar2,"startThread",uVar6);
  return 0;
}



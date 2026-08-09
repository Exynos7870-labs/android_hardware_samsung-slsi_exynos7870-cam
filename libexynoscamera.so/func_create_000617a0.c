/* Function: create   @   000617a0 */
/* Signature: undefined __thiscall create(ExynosCameraMCPipe * this, int * param_1) */

/* android::ExynosCameraMCPipe::create(int*) */

int __thiscall android::ExynosCameraMCPipe::create(ExynosCameraMCPipe *this,int *param_1)

{
  int iVar1;
  ExynosCameraMCPipe *pEVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __android_log_print(3,DAT_0006184c + 0x617ce,DAT_00061850 + 0x617b8,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"create",0x25);
  iVar1 = (**(code **)(*(int *)this + 0x14c))(this);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)this + 0x150))(this,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = DAT_00061860 + 0x61820;
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(pEVar2 + 0xfc0);
    uVar6 = 0x30;
    iVar3 = DAT_0006185c + 0x61836;
  }
  else {
    iVar4 = DAT_00061858 + 0x617ec;
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(pEVar2 + 0xfc0);
    uVar6 = 0x2a;
    iVar3 = DAT_00061854 + 0x61802;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,pEVar2 + 0x1ac,"create",uVar6,iVar1);
  return iVar1;
}



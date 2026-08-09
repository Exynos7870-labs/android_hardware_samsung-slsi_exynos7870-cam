/* Function: create   @   00061820 */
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
  
  __android_log_print(3,DAT_000618cc + 0x6184e,DAT_000618d0 + 0x61838,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"create",0x25);
  iVar1 = (**(code **)(*(int *)this + 0x14c))(this);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)this + 0x150))(this,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = DAT_000618e0 + 0x618a0;
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(pEVar2 + 0xfc0);
    uVar6 = 0x30;
    iVar3 = DAT_000618dc + 0x618b6;
  }
  else {
    iVar4 = DAT_000618d8 + 0x6186c;
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(pEVar2 + 0xfc0);
    uVar6 = 0x2a;
    iVar3 = DAT_000618d4 + 0x61882;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,pEVar2 + 0x1ac,"create",uVar6,iVar1);
  return iVar1;
}



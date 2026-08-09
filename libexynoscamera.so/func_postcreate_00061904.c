/* Function: postcreate   @   00061904 */
/* Signature: undefined __thiscall postcreate(ExynosCameraMCPipe * this, int * param_1) */

/* android::ExynosCameraMCPipe::postcreate(int*) */

int __thiscall android::ExynosCameraMCPipe::postcreate(ExynosCameraMCPipe *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  __android_log_print(3,DAT_000619a4 + 0x61936,DAT_000619a8 + 0x61920,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"postcreate",0x47);
  iVar1 = (**(code **)(*(int *)this + 0x150))(this,param_1);
  iVar4 = *(int *)(*(int *)this + -0xc);
  uVar7 = *(undefined4 *)(this + iVar4 + 0xfc0);
  if (iVar1 == 0) {
    iVar3 = (**(code **)(*(int *)this + 0x7c))(this);
    pcVar6 = "[CAM_ID(%d)][%s]-INFO(%s[%d]):postcreate() is succeed, Pipe(%d)";
    uVar8 = 0x50;
    uVar2 = 4;
    iVar5 = DAT_000619b4 + 0x6198a;
  }
  else {
    iVar5 = DAT_000619ac + 0x61968;
    pcVar6 = (char *)(DAT_000619b0 + 0x6196a);
    uVar8 = 0x4c;
    uVar2 = 6;
    iVar3 = iVar1;
  }
  __android_log_print(uVar2,iVar5,pcVar6,uVar7,this + iVar4 + 0x1ac,"postcreate",uVar8,iVar3);
  return iVar1;
}



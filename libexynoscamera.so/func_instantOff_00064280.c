/* Function: instantOff   @   00064280 */
/* Signature: undefined __thiscall instantOff(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::instantOff() */

int __thiscall android::ExynosCameraMCPipe::instantOff(ExynosCameraMCPipe *this)

{
  int iVar1;
  ExynosCameraMCPipe *pEVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  __android_log_print(3,DAT_0006439c + 0x642b2,DAT_000643a0 + 0x6429c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"instantOff",0x392);
  iVar4 = *(int *)this;
  iVar9 = 200;
  iVar8 = 0x1e;
  iVar1 = *(int *)(iVar4 + -0xc);
  do {
    if (*(int **)(this + iVar8 * 4 + iVar1) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(this + iVar8 * 4 + iVar1) + 0xa8))();
      pEVar2 = this + *(int *)(*(int *)this + -0xc);
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(pEVar2 + 0xfc0);
        iVar8 = *(int *)(this + 0x1650);
        uVar7 = 0x39a;
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):node(%s) stop fail, ret(%d)";
        iVar4 = DAT_000643a4 + 0x64356;
LAB_00064380:
        __android_log_print(6,iVar4,pcVar5,uVar3,pEVar2 + 0x1ac,"instantOff",uVar7,iVar8 + iVar9,
                            iVar1);
        return iVar1;
      }
      iVar1 = (**(code **)(**(int **)(pEVar2 + iVar8 * 4) + 0x6c))();
      iVar4 = *(int *)this;
      if (iVar1 != 0) {
        iVar8 = *(int *)(this + 0x1650);
        pEVar2 = this + *(int *)(iVar4 + -0xc);
        uVar3 = *(undefined4 *)(pEVar2 + 0xfc0);
        uVar7 = 0x3a1;
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):node(%s) clrBuffers fail, ret(%d)";
        iVar4 = DAT_000643e4 + 0x64382;
        goto LAB_00064380;
      }
    }
    iVar1 = *(int *)(iVar4 + -0xc);
    iVar6 = iVar8 + -0x1e;
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + 0x100;
    if (0x10 < iVar6) {
      uVar7 = *(undefined4 *)(this + iVar1 + 0xfc0);
      uVar3 = (**(code **)(iVar4 + 0x7c))(this);
      __android_log_print(4,DAT_00064428 + 0x64328,DAT_0006442c + 0x6432a,uVar7,this + iVar1 + 0x1ac
                          ,"instantOff",0x3a7,uVar3);
      return 0;
    }
  } while( true );
}



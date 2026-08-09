/* Function: setExtControl   @   00063234 */
/* Signature: undefined __thiscall setExtControl(ExynosCameraMCPipe * this, v4l2_ext_controls * param_1, NODE_TYPE param_2) */

/* android::ExynosCameraMCPipe::setExtControl(v4l2_ext_controls*, android::NODE_TYPE) */

int __thiscall
android::ExynosCameraMCPipe::setExtControl(ExynosCameraMCPipe *this,undefined4 param_1,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  __android_log_print(3,DAT_0006332c + 0x6326a,DAT_00063330 + 0x63250,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00063328 + 0x63260,0x238);
  iVar1 = *(int *)(*(int *)this + -0xc);
  piVar2 = *(int **)(this + param_3 * 4 + iVar1 + 0x78);
  if (piVar2 == (int *)0x0) {
    __android_log_print(6,DAT_00063350 + 0x632ee,DAT_00063354 + 0x632e8,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                        DAT_0006334c + 0x632de,0x23d,param_3);
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x7c))(piVar2,param_1);
    iVar4 = *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(this + iVar4 + 0xfc0);
    if (iVar1 == 0) {
      uVar3 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_00063344 + 0x63316,DAT_00063348 + 0x63318,uVar5,this + iVar4 + 0x1ac
                          ,DAT_00063340 + 0x63310,0x248,uVar3);
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_00063338 + 0x632c6,DAT_0006333c + 0x632be,uVar5,this + iVar4 + 0x1ac
                          ,DAT_00063334 + 0x632b8,0x244,
                          *(int *)(this + 0x1650) + param_3 * 0x100 + 200,iVar1);
    }
  }
  return iVar1;
}



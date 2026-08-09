/* Function: setExtControl   @   000632b4 */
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
  
  __android_log_print(3,DAT_000633ac + 0x632ea,DAT_000633b0 + 0x632d0,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_000633a8 + 0x632e0,0x238);
  iVar1 = *(int *)(*(int *)this + -0xc);
  piVar2 = *(int **)(this + param_3 * 4 + iVar1 + 0x78);
  if (piVar2 == (int *)0x0) {
    __android_log_print(6,DAT_000633d0 + 0x6336e,DAT_000633d4 + 0x63368,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                        DAT_000633cc + 0x6335e,0x23d,param_3);
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x7c))(piVar2,param_1);
    iVar4 = *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(this + iVar4 + 0xfc0);
    if (iVar1 == 0) {
      uVar3 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_000633c4 + 0x63396,DAT_000633c8 + 0x63398,uVar5,this + iVar4 + 0x1ac
                          ,DAT_000633c0 + 0x63390,0x248,uVar3);
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_000633b8 + 0x63346,DAT_000633bc + 0x6333e,uVar5,this + iVar4 + 0x1ac
                          ,DAT_000633b4 + 0x63338,0x244,
                          *(int *)(this + 0x1650) + param_3 * 0x100 + 200,iVar1);
    }
  }
  return iVar1;
}



/* Function: forceDone   @   00062b64 */
/* Signature: undefined __thiscall forceDone(ExynosCameraMCPipe * this, uint param_1, int param_2) */

/* android::ExynosCameraMCPipe::forceDone(unsigned int, int) */

int __thiscall
android::ExynosCameraMCPipe::forceDone(ExynosCameraMCPipe *this,uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x1b4;
  __android_log_print(3,DAT_00062c3c + 0x62b9a,DAT_00062c40 + 0x62b84,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"forceDone",0x1b4);
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x78) == 0) {
    __android_log_print(6,DAT_00062cc4 + 0x62bfc,DAT_00062cc8 + 0x62bfa,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,"forceDone",0x1b8
                       );
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x118))(this,*(int *)(this + iVar1 + 0x78),param_1,param_2);
    iVar2 = *(int *)(*(int *)this + -0xc);
    uVar3 = *(undefined4 *)(this + iVar2 + 0xfc0);
    if (iVar1 == 0) {
      uVar4 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_00062c80 + 0x62c22,
                          "[CAM_ID(%d)][%s]-INFO(%s[%d]):forceDone() is succeed, Pipe(%d)",uVar3,
                          this + iVar2 + 0x1ac,"forceDone",0x1c2,uVar4);
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_00062c44 + 0x62bd6,
                          "[CAM_ID(%d)][%s]-ERR(%s):m_forceDone() is failed, ret",uVar3,
                          this + iVar2 + 0x1ac,"forceDone",uVar4);
    }
  }
  return iVar1;
}



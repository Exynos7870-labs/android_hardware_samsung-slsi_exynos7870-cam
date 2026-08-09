/* Function: m_getFrameByIndex   @   00069580 */
/* Signature: undefined __thiscall m_getFrameByIndex(ExynosCameraMCPipe * this, ExynosCameraFrame * * param_1, int param_2, NODE_TYPE param_3) */

/* android::ExynosCameraMCPipe::m_getFrameByIndex(android::ExynosCameraFrame**, int,
   android::NODE_TYPE) */

undefined4 __thiscall
android::ExynosCameraMCPipe::m_getFrameByIndex
          (ExynosCameraMCPipe *this,int *param_1,int param_2,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_4 < 0) {
    this = this + *(int *)(*(int *)this + -0xc);
    uVar3 = *(undefined4 *)(this + 0xfc0);
    uVar4 = 0xadf;
    iVar1 = DAT_00069660 + 0x695d0;
    iVar2 = DAT_00069664 + 0x695d2;
  }
  else {
    if (-1 < param_2) {
      iVar1 = *(int *)(this + param_2 * 4 + param_4 * 0x80 + 0xc);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        __android_log_print(6,DAT_00069650 + 0x69626,DAT_00069654 + 0x69628,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_getFrameByIndex",0xae9,
                            param_2);
        (**(code **)(*(int *)this + 0xc0))(this);
        return 0xffffffea;
      }
      return 0;
    }
    this = this + *(int *)(*(int *)this + -0xc);
    uVar3 = *(undefined4 *)(this + 0xfc0);
    uVar4 = 0xae3;
    iVar1 = DAT_00069658 + 0x695fa;
    iVar2 = DAT_0006965c + 0x695fc;
    param_4 = param_2;
  }
  __android_log_print(6,iVar1,iVar2,uVar3,this + 0x1ac,"m_getFrameByIndex",uVar4,param_4);
  return 0xffffffea;
}



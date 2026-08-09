/* Function: syncLog   @   000652f8 */
/* Signature: undefined __thiscall syncLog(ExynosCameraMCPipe * this, uint param_1) */

/* android::ExynosCameraMCPipe::syncLog(unsigned int) */

int __thiscall android::ExynosCameraMCPipe::syncLog(ExynosCameraMCPipe *this,uint param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_00065380 + 0x65328,DAT_00065384 + 0x65312,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"syncLog",0x513);
  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x74))
                    (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78),0x9a1385,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00065388 + 0x6536e,DAT_0006538c + 0x65358,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"syncLog",0x518);
  }
  return iVar1;
}



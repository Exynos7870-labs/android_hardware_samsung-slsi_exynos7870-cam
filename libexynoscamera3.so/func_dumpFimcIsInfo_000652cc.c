/* Function: dumpFimcIsInfo   @   000652cc */
/* Signature: undefined __thiscall dumpFimcIsInfo(ExynosCameraMCPipe * this, bool param_1) */

/* android::ExynosCameraMCPipe::dumpFimcIsInfo(bool) */

int __thiscall android::ExynosCameraMCPipe::dumpFimcIsInfo(ExynosCameraMCPipe *this,bool param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_0006535c + 0x652fc,DAT_00065360 + 0x652e6,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"dumpFimcIsInfo",0x506);
  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x74))
                    (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78),0x9a1384,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00065364 + 0x65342,DAT_00065368 + 0x6532c,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"dumpFimcIsInfo",0x50b);
  }
  return iVar1;
}



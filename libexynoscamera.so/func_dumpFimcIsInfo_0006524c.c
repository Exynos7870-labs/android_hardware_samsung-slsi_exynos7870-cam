/* Function: dumpFimcIsInfo   @   0006524c */
/* Signature: undefined __thiscall dumpFimcIsInfo(ExynosCameraMCPipe * this, bool param_1) */

/* android::ExynosCameraMCPipe::dumpFimcIsInfo(bool) */

int __thiscall android::ExynosCameraMCPipe::dumpFimcIsInfo(ExynosCameraMCPipe *this,bool param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_000652dc + 0x6527c,DAT_000652e0 + 0x65266,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"dumpFimcIsInfo",0x506);
  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x74))
                    (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78),0x9a1384,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000652e4 + 0x652c2,DAT_000652e8 + 0x652ac,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"dumpFimcIsInfo",0x50b);
  }
  return iVar1;
}



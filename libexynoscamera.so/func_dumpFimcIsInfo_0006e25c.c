/* Function: dumpFimcIsInfo   @   0006e25c */
/* Signature: undefined __thiscall dumpFimcIsInfo(ExynosCameraPipe * this, bool param_1) */

/* android::ExynosCameraPipe::dumpFimcIsInfo(bool) */

int __thiscall android::ExynosCameraPipe::dumpFimcIsInfo(ExynosCameraPipe *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x42d;
  __android_log_print(3,DAT_0006e2cc + 0x6e27e,DAT_0006e2d0 + 0x6e280,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"dumpFimcIsInfo",0x42d);
  iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x74))(*(int **)(this + 0x1a4),0x9a1384,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0006e2d4 + 0x6e2ac,DAT_0006e2d8 + 0x6e2ae,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"dumpFimcIsInfo",uVar2);
  }
  return iVar1;
}



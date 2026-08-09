/* Function: dumpFimcIsInfo   @   0006e0a8 */
/* Signature: undefined __thiscall dumpFimcIsInfo(ExynosCameraPipe * this, bool param_1) */

/* android::ExynosCameraPipe::dumpFimcIsInfo(bool) */

int __thiscall android::ExynosCameraPipe::dumpFimcIsInfo(ExynosCameraPipe *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x42d;
  __android_log_print(3,DAT_0006e118 + 0x6e0ca,DAT_0006e11c + 0x6e0cc,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"dumpFimcIsInfo",0x42d);
  iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x74))(*(int **)(this + 0x1a4),0x9a1384,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0006e120 + 0x6e0f8,DAT_0006e124 + 0x6e0fa,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"dumpFimcIsInfo",uVar2);
  }
  return iVar1;
}



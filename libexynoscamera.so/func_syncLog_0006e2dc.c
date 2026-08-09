/* Function: syncLog   @   0006e2dc */
/* Signature: undefined __thiscall syncLog(ExynosCameraPipe * this, uint param_1) */

/* android::ExynosCameraPipe::syncLog(unsigned int) */

int __thiscall android::ExynosCameraPipe::syncLog(ExynosCameraPipe *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x43a;
  __android_log_print(3,DAT_0006e344 + 0x6e2fe,DAT_0006e348 + 0x6e300,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"syncLog",0x43a);
  iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x74))(*(int **)(this + 0x1a4),0x9a1385,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0006e34c + 0x6e32c,DAT_0006e350 + 0x6e32e,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"syncLog",uVar2);
  }
  return iVar1;
}



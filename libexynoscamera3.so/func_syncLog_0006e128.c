/* Function: syncLog   @   0006e128 */
/* Signature: undefined __thiscall syncLog(ExynosCameraPipe * this, uint param_1) */

/* android::ExynosCameraPipe::syncLog(unsigned int) */

int __thiscall android::ExynosCameraPipe::syncLog(ExynosCameraPipe *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x43a;
  __android_log_print(3,DAT_0006e190 + 0x6e14a,DAT_0006e194 + 0x6e14c,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"syncLog",0x43a);
  iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x74))(*(int **)(this + 0x1a4),0x9a1385,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0006e198 + 0x6e178,DAT_0006e19c + 0x6e17a,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"syncLog",uVar2);
  }
  return iVar1;
}



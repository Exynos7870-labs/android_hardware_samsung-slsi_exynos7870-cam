/* Function: setBufferManagerToPipe   @   00099e9c */
/* Signature: undefined __thiscall setBufferManagerToPipe(ExynosCameraFrameFactory * this, ExynosCameraBufferManager * * param_1, uint param_2) */

/* android::ExynosCameraFrameFactory::setBufferManagerToPipe(android::ExynosCameraBufferManager**,
   unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::setBufferManagerToPipe
          (ExynosCameraFrameFactory *this,ExynosCameraBufferManager **param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = (param_2 % 100) % 0x1a;
  piVar2 = *(int **)(this + uVar3 * 4 + 0x108);
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00099ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piVar2 + 0xd4))(piVar2);
    return uVar1;
  }
  __android_log_print(6,DAT_00099f28 + 0x99f02,DAT_00099f2c + 0x99f04,*(undefined4 *)(this + 4),
                      this + 8,"setBufferManagerToPipe",0x17e,uVar3,param_2);
  return 0xffffffda;
}



/* Function: setBufferManagerToPipe   @   000acdc8 */
/* Signature: undefined __thiscall setBufferManagerToPipe(ExynosCamera3FrameFactory * this, ExynosCameraBufferManager * * param_1, uint param_2) */

/* android::ExynosCamera3FrameFactory::setBufferManagerToPipe(android::ExynosCameraBufferManager**,
   unsigned int) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::setBufferManagerToPipe
          (ExynosCamera3FrameFactory *this,ExynosCameraBufferManager **param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = (param_2 % 100) % 0x17;
  piVar2 = *(int **)(this + uVar3 * 4 + 0x108);
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000ace10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piVar2 + 0xd4))(piVar2);
    return uVar1;
  }
  __android_log_print(6,DAT_000ace50 + 0xace2e,
                      "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_pipes[%d] is NULL. pipeId(%d)",
                      *(undefined4 *)(this + 4),this + 8,"setBufferManagerToPipe",0x178,uVar3,
                      param_2);
  return 0xffffffda;
}



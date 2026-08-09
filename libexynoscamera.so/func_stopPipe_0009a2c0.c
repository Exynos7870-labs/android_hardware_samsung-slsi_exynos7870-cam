/* Function: stopPipe   @   0009a2c0 */
/* Signature: undefined __thiscall stopPipe(ExynosCameraFrameFactory * this, uint param_1) */

/* android::ExynosCameraFrameFactory::stopPipe(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::stopPipe(ExynosCameraFrameFactory *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = (param_1 % 100) % 0x1a;
  iVar2 = (**(code **)(**(int **)(this + uVar1 * 4 + 0x108) + 0x38))();
  if (iVar2 < 0) {
    __android_log_print(6,DAT_0009a3b0 + 0x9a35e,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Pipe:%d stopThread fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"stopPipe",0x1dc,param_1,iVar2);
    uVar3 = 0xffffffda;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + uVar1 * 4 + 0x108) + 0x2c))();
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0009a374 + 0x9a338,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):Pipe:%d stop fail, ret(%d)",
                          *(undefined4 *)(this + 4),this + 8,"stopPipe",0x1e3,param_1,uVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}



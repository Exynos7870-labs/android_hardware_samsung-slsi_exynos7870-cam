/* Function: stopPipe   @   000ad224 */
/* Signature: undefined __thiscall stopPipe(ExynosCamera3FrameFactory * this, uint param_1) */

/* android::ExynosCamera3FrameFactory::stopPipe(unsigned int) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::stopPipe(ExynosCamera3FrameFactory *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = (param_1 % 100) % 0x17;
  iVar2 = (**(code **)(**(int **)(this + uVar1 * 4 + 0x108) + 0x38))();
  if (iVar2 < 0) {
    __android_log_print(6,DAT_000ad314 + 0xad2c2,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Pipe:%d stopThread fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"stopPipe",0x1db,param_1,iVar2);
    uVar3 = 0xffffffda;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + uVar1 * 4 + 0x108) + 0x2c))();
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_000ad2d8 + 0xad29c,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):Pipe:%d stop fail, ret(%d)",
                          *(undefined4 *)(this + 4),this + 8,"stopPipe",0x1e2,param_1,uVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}



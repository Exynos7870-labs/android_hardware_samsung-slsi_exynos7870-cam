/* Function: dump   @   000ad398 */
/* Signature: undefined __thiscall dump(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::dump() */

void __thiscall android::ExynosCamera3FrameFactory::dump(ExynosCamera3FrameFactory *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_000ad3e4 + 0xad3ba,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),this + 8,&DAT_000ad3dc,0x1f2);
  iVar1 = 0;
  do {
    if (*(int **)(this + iVar1 * 4 + 0x108) != (int *)0x0) {
      (**(code **)(**(int **)(this + iVar1 * 4 + 0x108) + 200))();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x17);
  return;
}



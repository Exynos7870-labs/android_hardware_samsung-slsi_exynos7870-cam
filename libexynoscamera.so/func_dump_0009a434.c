/* Function: dump   @   0009a434 */
/* Signature: undefined __thiscall dump(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::dump() */

void __thiscall android::ExynosCameraFrameFactory::dump(ExynosCameraFrameFactory *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_0009a480 + 0x9a456,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),this + 8,&DAT_0009a478,499);
  iVar1 = 0;
  do {
    if (*(int **)(this + iVar1 * 4 + 0x108) != (int *)0x0) {
      (**(code **)(**(int **)(this + iVar1 * 4 + 0x108) + 200))();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1a);
  return;
}



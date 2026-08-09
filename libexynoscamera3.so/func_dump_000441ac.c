/* Function: dump   @   000441ac */
/* Signature: undefined __thiscall dump(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::dump() */

void __thiscall android::ExynosCameraFrame::dump(ExynosCameraFrame *this)

{
  int iVar1;
  int iVar2;
  
  printEntity(this);
  iVar1 = 0;
  iVar2 = DAT_000441f0 + 0x441cc;
  do {
    if (this[iVar1 + 0x82e0] != (ExynosCameraFrame)0x0) {
      __android_log_print(4,iVar2,"INFO(%s[%d]):pipeId(%d)\'s request is ture",&DAT_00044220,0x3db,
                          iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x17);
  return;
}



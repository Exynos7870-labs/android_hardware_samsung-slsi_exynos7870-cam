/* Function: getMetaDataEnable   @   0004464c */
/* Signature: undefined __thiscall getMetaDataEnable(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getMetaDataEnable() */

ExynosCameraFrame __thiscall android::ExynosCameraFrame::getMetaDataEnable(ExynosCameraFrame *this)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (this[0x31] != (ExynosCameraFrame)0x0) {
      if (0 < iVar2) {
        __android_log_print(3,DAT_00044690 + 0x44680,"DEBUG(%s[%d]): metadata enable count(%ld) ",
                            "getMetaDataEnable",0x491,iVar2);
      }
      break;
    }
    usleep(5000);
    bVar1 = iVar2 < 9;
    iVar2 = iVar2 + 1;
  } while (bVar1);
  return this[0x31];
}



/* Function: getCAFResult   @   0008b928 */
/* Signature: undefined __thiscall getCAFResult(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::getCAFResult() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::getCAFResult(ExynosCameraActivityAutofocus *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(uint *)(this + 0x44) & 0xfffffffe) == 4) {
    iVar3 = *(int *)(this + 0x3c);
    uVar1 = 2;
    iVar2 = 1;
    switch(iVar3) {
    case 1:
      break;
    case 2:
    case 4:
      uVar1 = 3;
      iVar2 = iVar3;
      break;
    case 3:
    case 5:
      uVar1 = 1;
      iVar2 = iVar3;
      break;
    case 6:
      uVar1 = 0;
      iVar2 = 6;
      break;
    case 7:
      uVar1 = *(undefined4 *)(DAT_0008b9c8 + 0x8b99e);
      iVar2 = 7;
      if (*(char *)(DAT_0008b9c4 + 0x8b992) != '\0') {
        uVar1 = 0;
      }
      break;
    default:
      __android_log_print(6,DAT_0008b9cc + 0x8b97a,"(%s[%d]):invalid m_aaAfState","getCAFResult",
                          0x218);
      uVar1 = 2;
      iVar2 = *(int *)(this + 0x3c);
    }
    *(bool *)(DAT_0008ba00 + 0x8b9b2) = iVar2 == 4;
    *(undefined4 *)(DAT_0008ba04 + 0x8b9b8) = uVar1;
  }
  else {
    uVar1 = *(undefined4 *)(DAT_0008b9c0 + 0x8b960);
    *(undefined1 *)(DAT_0008b9bc + 0x8b964) = 0;
  }
  return uVar1;
}



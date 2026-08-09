/* Function: getCAFResult   @   0007fa3c */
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
      uVar1 = *(undefined4 *)(DAT_0007fadc + 0x7fab2);
      iVar2 = 7;
      if (*(char *)(DAT_0007fad8 + 0x7faa6) != '\0') {
        uVar1 = 0;
      }
      break;
    default:
      __android_log_print(6,DAT_0007fae0 + 0x7fa8e,"(%s[%d]):invalid m_aaAfState","getCAFResult",
                          0x218);
      uVar1 = 2;
      iVar2 = *(int *)(this + 0x3c);
    }
    *(bool *)(DAT_0007fb14 + 0x7fac6) = iVar2 == 4;
    *(undefined4 *)(DAT_0007fb18 + 0x7facc) = uVar1;
  }
  else {
    uVar1 = *(undefined4 *)(DAT_0007fad4 + 0x7fa74);
    *(undefined1 *)(DAT_0007fad0 + 0x7fa78) = 0;
  }
  return uVar1;
}



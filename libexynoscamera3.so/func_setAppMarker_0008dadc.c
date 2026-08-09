/* Function: setAppMarker   @   0008dadc */
/* Signature: undefined __thiscall setAppMarker(SecAppMarker * this, int param_1) */

/* SecAppMarker::setAppMarker(int) */

undefined4 __thiscall SecAppMarker::setAppMarker(SecAppMarker *this,int param_1)

{
  if (0xd < param_1 - 2U) {
    __android_log_print(6,0,"%s : app marker cannot set %d!","setAppMarker",param_1);
    return 0xffffffff;
  }
  *(int *)(this + 0x18) = param_1;
  return 0;
}



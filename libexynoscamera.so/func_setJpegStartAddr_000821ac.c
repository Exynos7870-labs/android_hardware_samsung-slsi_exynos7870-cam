/* Function: setJpegStartAddr   @   000821ac */
/* Signature: undefined __thiscall setJpegStartAddr(SecAppMarker * this, char * param_1, uint param_2) */

/* SecAppMarker::setJpegStartAddr(char*, unsigned int) */

undefined4 __thiscall SecAppMarker::setJpegStartAddr(SecAppMarker *this,char *param_1,uint param_2)

{
  if (param_2 != 0) {
    *(char **)(this + 8) = param_1;
    *(uint *)(this + 0xc) = param_2;
    return 0;
  }
  __android_log_print(6,0,"%s : jpeg Size is wrong!","setJpegStartAddr");
  return 0xffffffff;
}



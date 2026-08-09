/* Function: setExifStartAddr   @   0008d368 */
/* Signature: undefined __thiscall setExifStartAddr(SecAppMarker * this, char * param_1, uint param_2) */

/* SecAppMarker::setExifStartAddr(char*, unsigned int) */

undefined4 __thiscall SecAppMarker::setExifStartAddr(SecAppMarker *this,char *param_1,uint param_2)

{
  if (0xffff < param_2 - 1) {
    __android_log_print(6,0,"%s : exif Size is wrong!","setExifStartAddr");
    return 0xffffffff;
  }
  *(char **)this = param_1;
  *(uint *)(this + 4) = param_2;
  return 0;
}



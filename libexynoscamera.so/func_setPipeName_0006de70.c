/* Function: setPipeName   @   0006de70 */
/* Signature: undefined __thiscall setPipeName(ExynosCameraPipe * this, char * param_1) */

/* android::ExynosCameraPipe::setPipeName(char const*) */

undefined4 __thiscall android::ExynosCameraPipe::setPipeName(ExynosCameraPipe *this,char *param_1)

{
  strncpy((char *)(this + 0x1ac),param_1,0xff);
  return 0;
}



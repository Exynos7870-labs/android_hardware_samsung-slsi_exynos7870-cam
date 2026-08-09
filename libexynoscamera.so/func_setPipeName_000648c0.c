/* Function: setPipeName   @   000648c0 */
/* Signature: undefined __thiscall setPipeName(ExynosCameraMCPipe * this, char * param_1) */

/* android::ExynosCameraMCPipe::setPipeName(char const*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setPipeName(ExynosCameraMCPipe *this,char *param_1)

{
  __android_log_print(3,DAT_00064918 + 0x648f0,DAT_0006491c + 0x648ee,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setPipeName",0x41d);
  strncpy((char *)(this + *(int *)(*(int *)this + -0xc) + 0x1ac),param_1,0xff);
  return 0;
}



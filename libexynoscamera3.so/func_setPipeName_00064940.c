/* Function: setPipeName   @   00064940 */
/* Signature: undefined __thiscall setPipeName(ExynosCameraMCPipe * this, char * param_1) */

/* android::ExynosCameraMCPipe::setPipeName(char const*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setPipeName(ExynosCameraMCPipe *this,char *param_1)

{
  __android_log_print(3,DAT_00064998 + 0x64970,DAT_0006499c + 0x6496e,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setPipeName",0x41d);
  strncpy((char *)(this + *(int *)(*(int *)this + -0xc) + 0x1ac),param_1,0xff);
  return 0;
}



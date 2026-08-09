/* Function: sensorStream   @   00071458 */
/* Signature: undefined __thiscall sensorStream(ExynosCameraPipeFlite * this, bool param_1) */

/* android::ExynosCameraPipeFlite::sensorStream(bool) */

int __thiscall
android::ExynosCameraPipeFlite::sensorStream(ExynosCameraPipeFlite *this,bool param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_000714e0 + 0x71488,DAT_000714e4 + 0x71472,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"sensorStream",0x186);
  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) + 0x74))
                    (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c),0x9a100e,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000714e8 + 0x714b6,"[CAM_ID(%d)][%s]-ERR(%s):sensor S_STREAM(%d) fail"
                        ,*(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"sensorStream",param_1);
  }
  return iVar1;
}



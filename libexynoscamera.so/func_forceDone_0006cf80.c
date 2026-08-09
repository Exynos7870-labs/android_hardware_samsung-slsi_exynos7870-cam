/* Function: forceDone   @   0006cf80 */
/* Signature: undefined __thiscall forceDone(ExynosCameraPipe * this, uint param_1, int param_2) */

/* android::ExynosCameraPipe::forceDone(unsigned int, int) */

int __thiscall android::ExynosCameraPipe::forceDone(ExynosCameraPipe *this,uint param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(this + 0x1a4) == 0) {
    __android_log_print(6,DAT_0006d024 + 0x6cfd2,"[CAM_ID(%d)][%s]-ERR(%s):m_mainNode is NULL",
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"forceDone");
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x114))(this,*(int *)(this + 0x1a4),param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_0006cff0 + 0x6cfb6,"[CAM_ID(%d)][%s]-ERR(%s):m_forceDone is failed",
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,"forceDone");
    }
  }
  return iVar1;
}



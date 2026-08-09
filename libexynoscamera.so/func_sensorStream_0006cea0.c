/* Function: sensorStream   @   0006cea0 */
/* Signature: undefined __thiscall sensorStream(ExynosCameraPipe * this, bool param_1) */

/* android::ExynosCameraPipe::sensorStream(bool) */

int __thiscall android::ExynosCameraPipe::sensorStream(ExynosCameraPipe *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  ExynosCameraPipe *pEVar3;
  undefined4 uVar4;
  
  pEVar3 = this + 0x1ac;
  uVar4 = 0x1af;
  __android_log_print(3,DAT_0006cf30 + 0x6cec2,DAT_0006cf34 + 0x6cec4,*(undefined4 *)(this + 0xfc0),
                      pEVar3,"sensorStream",0x1af);
  piVar1 = *(int **)(this + 0x1a4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_0006cf78 + 0x6cf08,DAT_0006cf7c + 0x6cf0a,
                        *(undefined4 *)(this + 0xfc0),pEVar3,"sensorStream",uVar4);
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,0x9a100e,param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006cf38 + 0x6cef2,
                          "[CAM_ID(%d)][%s]-ERR(%s):m_mainNode->sensorStream failed",
                          *(undefined4 *)(this + 0xfc0),pEVar3,"sensorStream",uVar4);
    }
  }
  return iVar2;
}



/* Function: m_checkShotDone   @   00068378 */
/* Signature: undefined __thiscall m_checkShotDone(ExynosCameraMCPipe * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraMCPipe::m_checkShotDone(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::m_checkShotDone(ExynosCameraMCPipe *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  __android_log_print(3,DAT_0006842c + 0x683a8,DAT_00068430 + 0x68392,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_checkShotDone",0x917);
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_00068474 + 0x683da,"[CAM_ID(%d)][%s]-ERR(%s[%d]):shot_ext is NULL",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_checkShotDone",0x91a);
    uVar1 = 0xffffffea;
  }
  else if (*(int *)(param_1 + 8) == 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)this + -0xc);
    uVar3 = *(undefined4 *)(this + iVar2 + 0xfc0);
    uVar1 = getMetaDmRequestFrameCount(param_1);
    __android_log_print(5,DAT_00068434 + 0x68410,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):3a1 NOT DONE, frameCount(%d)",uVar3,
                        this + iVar2 + 0x1ac,"m_checkShotDone",0x920,uVar1);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}



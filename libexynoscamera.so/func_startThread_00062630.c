/* Function: startThread   @   00062630 */
/* Signature: undefined __thiscall startThread(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::startThread() */

undefined4 __thiscall android::ExynosCameraMCPipe::startThread(ExynosCameraMCPipe *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  __android_log_print(3,DAT_000626fc + 0x62662,DAT_00062700 + 0x6264c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"startThread",0x156);
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x2b0) == 0) {
    __android_log_print(6,DAT_00062748 + 0x626e0,DAT_0006274c + 0x626de,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,"startThread",
                        0x15a);
    uVar3 = 0xffffffda;
  }
  else {
    uVar3 = 0;
    (**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4),0xfffffff8,0);
    (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8),0xfffffff8,0);
    iVar1 = *(int *)(*(int *)this + -0xc);
    uVar4 = *(undefined4 *)(this + iVar1 + 0xfc0);
    uVar2 = (**(code **)(*(int *)this + 0x7c))(this);
    __android_log_print(4,DAT_00062704 + 0x626be,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):startThread is succeed, Pipe(%d)",uVar4,
                        this + iVar1 + 0x1ac,"startThread",0x161,uVar2);
  }
  return uVar3;
}



/* Function: sensorStream   @   00062a38 */
/* Signature: undefined __thiscall sensorStream(ExynosCameraMCPipe * this, bool param_1) */

/* android::ExynosCameraMCPipe::sensorStream(bool) */

int __thiscall android::ExynosCameraMCPipe::sensorStream(ExynosCameraMCPipe *this,bool param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  __android_log_print(3,DAT_00062b14 + 0x62a68,DAT_00062b18 + 0x62a52,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"sensorStream",0x19d);
  iVar5 = 200;
  iVar2 = *(int *)(*(int *)this + -0xc);
  iVar4 = 0;
  do {
    piVar3 = *(int **)(this + iVar4 * 4 + iVar2 + 0x78);
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x74))(piVar3,0x9a100e,param_1);
      if (iVar4 != 0) {
        __android_log_print(6,DAT_00062b1c + 0x62af2,DAT_00062b20 + 0x62af6,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"sensorStream",0x1a7,
                            *(int *)(this + 0x1650) + iVar5,iVar4);
        return iVar4;
      }
      return 0;
    }
    iVar5 = iVar5 + 0x100;
    bVar1 = iVar4 < 0x18;
    iVar4 = iVar4 + 1;
  } while (bVar1);
  __android_log_print(6,DAT_00062b24 + 0x62aa8,"[CAM_ID(%d)][%s]-ERR(%s[%d]):All Nodes is NULL",
                      *(undefined4 *)(this + iVar2 + 0xfc0),this + iVar2 + 0x1ac,"sensorStream",
                      0x1ad);
  return -0x26;
}



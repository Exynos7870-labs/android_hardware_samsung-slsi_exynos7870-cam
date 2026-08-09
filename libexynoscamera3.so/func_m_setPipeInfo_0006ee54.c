/* Function: m_setPipeInfo   @   0006ee54 */
/* Signature: undefined __thiscall m_setPipeInfo(ExynosCameraPipe * this, ExynosCameraPipeInfo * param_1) */

/* android::ExynosCameraPipe::m_setPipeInfo(android::ExynosCameraPipeInfo*) */

void __thiscall
android::ExynosCameraPipe::m_setPipeInfo(ExynosCameraPipe *this,ExynosCameraPipeInfo *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_0006ef30 + 0x6ee66);
  __android_log_print(3,DAT_0006ef44 + 0x6ee74,DAT_0006ef48 + 0x6ee76,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"m_setPipeInfo",0x5da);
  local_24 = 2;
  local_28 = 0;
  if (param_1 == (ExynosCameraPipeInfo *)0x0) {
    uVar3 = *(undefined4 *)(this + 0xfc0);
    iVar1 = DAT_0006ef90 + 0x6eef0;
    pcVar2 = (char *)(DAT_0006ef94 + 0x6eef2);
    uVar4 = 0x5e1;
  }
  else {
    getYuvFormatInfo(*(uint *)(param_1 + 0x18),&local_28,&local_24);
    local_24 = local_24 + 1;
    iVar1 = (**(code **)(*(int *)this + 0x110))
                      (this,*(undefined4 *)(this + 0x1a4),param_1,local_24,0,0);
    if (iVar1 == 0) {
      ExynosCameraPerframeNodeGroupInfo::operator=
                ((ExynosCameraPerframeNodeGroupInfo *)(this + 0x10f4),
                 (ExynosCameraPerframeNodeGroupInfo *)(param_1 + 0x30));
      *(undefined4 *)(this + 0xfc8) = *(undefined4 *)(param_1 + 0x1c);
      uVar3 = 0;
      goto LAB_0006ef18;
    }
    uVar3 = *(undefined4 *)(this + 0xfc0);
    uVar4 = 0x5f0;
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_setNodeInfo(%d, %d, %d) fail";
    iVar1 = DAT_0006ef4c + 0x6eee0;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x1ac,"m_setPipeInfo",uVar4);
  uVar3 = 0xffffffda;
LAB_0006ef18:
  if (**(int **)(DAT_0006ef98 + 0x6ef20) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



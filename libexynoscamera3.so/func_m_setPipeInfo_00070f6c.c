/* Function: m_setPipeInfo   @   00070f6c */
/* Signature: undefined __thiscall m_setPipeInfo(ExynosCameraPipeFlite * this, ExynosCameraPipeInfo * param_1) */

/* android::ExynosCameraPipeFlite::m_setPipeInfo(android::ExynosCameraPipeInfo*) */

undefined4 __thiscall
android::ExynosCameraPipeFlite::m_setPipeInfo
          (ExynosCameraPipeFlite *this,ExynosCameraPipeInfo *param_1)

{
  ExynosCameraPipeFlite *pEVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  __android_log_print(3,DAT_0007103c + 0x70f9c,DAT_00071040 + 0x70f86,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setPipeInfo",0x133);
  pEVar1 = this + *(int *)(*(int *)this + -0xc);
  if (param_1 == (ExynosCameraPipeInfo *)0x0) {
    uVar4 = *(undefined4 *)(pEVar1 + 0xfc0);
    pcVar3 = (char *)(DAT_0007108c + 0x71006);
    uVar5 = 0x138;
    iVar2 = DAT_00071088 + 0x7100c;
  }
  else {
    iVar2 = (**(code **)(*(int *)pEVar1 + 0x110))
                      (pEVar1,*(undefined4 *)(pEVar1 + 0x7c),param_1,2,0,1);
    if (iVar2 == 0) {
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc8) =
           *(undefined4 *)(param_1 + 0x1c);
      return 0;
    }
    pEVar1 = this + *(int *)(*(int *)this + -0xc);
    uVar4 = *(undefined4 *)(pEVar1 + 0xfc0);
    uVar5 = 0x142;
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_setNodeInfo(%d, %d, %d) fail";
    iVar2 = DAT_00071044 + 0x70ff0;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,pEVar1 + 0x1ac,"m_setPipeInfo",uVar5);
  return 0xffffffda;
}



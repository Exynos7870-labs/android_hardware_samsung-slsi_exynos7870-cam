/* Function: start   @   0006230c */
/* Signature: undefined __thiscall start(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::start() */

int __thiscall android::ExynosCameraMCPipe::start(ExynosCameraMCPipe *this)

{
  int iVar1;
  ExynosCameraMCPipe *pEVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  __android_log_print(3,DAT_000623e4 + 0x6233e,DAT_000623e8 + 0x62328,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"start",0x10a);
  iVar1 = (**(code **)(*(int *)this + 0x11c))(this);
  pEVar2 = this + *(int *)(*(int *)this + -0xc);
  if (iVar1 == 0) {
    *(undefined4 *)(pEVar2 + 0xff8) = 0;
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xffc) = 0;
    this[*(int *)(*(int *)this + -0xc) + 0xfd5] = (ExynosCameraMCPipe)0x1;
    this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraMCPipe)0x0;
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
    iVar4 = (**(code **)(*(int *)this + 0x7c))(this);
    pcVar6 = "[CAM_ID(%d)][%s]-INFO(%s[%d]):start() is succeed, Pipe(%d)";
    uVar8 = 0x11a;
    uVar3 = 4;
    iVar5 = DAT_0006242c + 0x623d0;
  }
  else {
    uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_startNode() fail, ret(%d)";
    uVar3 = 6;
    uVar8 = 0x110;
    iVar5 = DAT_000623ec + 0x62376;
    iVar4 = iVar1;
  }
  __android_log_print(uVar3,iVar5,pcVar6,uVar7,pEVar2 + 0x1ac,"start",uVar8,iVar4);
  return iVar1;
}



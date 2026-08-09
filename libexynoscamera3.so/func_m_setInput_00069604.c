/* Function: m_setInput   @   00069604 */
/* Signature: undefined __thiscall m_setInput(ExynosCameraMCPipe * this, ExynosCameraNode * * param_1, int * param_2, int * param_3) */

/* android::ExynosCameraMCPipe::m_setInput(android::ExynosCameraNode**, int*, int*) */

int __thiscall
android::ExynosCameraMCPipe::m_setInput
          (ExynosCameraMCPipe *this,ExynosCameraNode **param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  if ((param_1 == (ExynosCameraNode **)0x0 || param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    __android_log_print(6,DAT_00069784 + 0x69718,DAT_00069788 + 0x6971e,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setInput",0xb17,param_1,
                        param_2,param_3);
    iVar9 = -0x26;
  }
  else {
    iVar9 = 0;
    iVar8 = DAT_00069778 + 0x6962e;
    iVar2 = 0;
    do {
      iVar3 = (**(code **)(*(int *)this + 0x144))(this,param_2[iVar2]);
      if (((iVar3 == 1) &&
          (iVar3 = (**(code **)(*(int *)this + 0x144))(this,param_3[iVar2]), iVar3 == 1)) &&
         (param_1[iVar2] != (ExynosCameraNode *)0x0)) {
        uVar4 = (**(code **)(*(int *)param_1[iVar2] + 0x88))();
        iVar3 = (**(code **)(*(int *)this + 0x144))(this,uVar4);
        uVar5 = param_3[iVar2];
        if (iVar3 != 1 || uVar4 != uVar5) {
          uVar7 = uVar5 >> 0x18;
          uVar4 = (uVar5 & 0xffffff) >> 0x10;
          uVar6 = uVar5 & 0xf;
          __android_log_print(3,DAT_0006978c + 0x696ca,iVar8,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setInput",0xb33,uVar5,
                              (uVar5 >> 8 & 0xff) + 100,param_2[iVar2],(uVar5 & 0xff) >> 4,uVar6,
                              uVar7,uVar4);
          iVar9 = (**(code **)(*(int *)param_1[iVar2] + 0x84))(param_1[iVar2],param_3[iVar2]);
          if (iVar9 < 0) {
            __android_log_print(6,DAT_0006977c + 0x69764,DAT_00069780 + 0x69766,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setInput",0xb3c,
                                iVar2,param_2[iVar2],param_3[iVar2],iVar9,uVar6,uVar7,uVar4);
            return iVar9;
          }
        }
      }
      bVar1 = iVar2 < 0x18;
      iVar2 = iVar2 + 1;
    } while (bVar1);
  }
  return iVar9;
}



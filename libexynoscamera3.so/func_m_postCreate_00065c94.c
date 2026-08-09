/* Function: m_postCreate   @   00065c94 */
/* Signature: undefined __thiscall m_postCreate(ExynosCameraMCPipe * this, int * param_1) */

/* android::ExynosCameraMCPipe::m_postCreate(int*) */

int __thiscall android::ExynosCameraMCPipe::m_postCreate(ExynosCameraMCPipe *this,int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  __android_log_print(3,DAT_00065e00 + 0x65cc8,DAT_00065e04 + 0x65cb2,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_postCreate",0x5b5);
  iVar5 = 0;
  iVar7 = DAT_00065e08 + 0x65cda;
  do {
    iVar2 = *(int *)(*(int *)this + -0xc);
    if (param_1 == (int *)0x0) {
      iVar4 = -1;
    }
    else {
      __android_log_print(3,iVar7,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Set new sensorIds[%d] : %d",
                          *(undefined4 *)(this + iVar2 + 0xfc0),this + iVar2 + 0x1ac,"m_postCreate",
                          0x5ba,iVar5,param_1[iVar5]);
      iVar4 = param_1[iVar5];
      iVar2 = *(int *)(*(int *)this + -0xc);
    }
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    *(int *)(this + iVar1 + iVar2 + 0x140) = iVar4;
  } while (iVar5 != 0x19);
  iVar5 = *(int *)(*(int *)this + -0xc);
  iVar5 = (**(code **)(*(int *)this + 0x10c))
                    (this,this + iVar5 + 0x78,*(undefined4 *)(this + 0x1650),this + iVar5 + 0x140);
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*(int *)this + 0x10c))
                      (this,this + 0x1524,*(int *)(this + 0x1650) + 100,this + 0x15ec);
    iVar7 = *(int *)(*(int *)this + -0xc);
    uVar6 = *(undefined4 *)(this + iVar7 + 0xfc0);
    if (iVar5 == 0) {
      uVar3 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_00065e58 + 0x65de2,DAT_00065e5c + 0x65dd8,uVar6,this + iVar7 + 0x1ac
                          ,"m_postCreate",0x5cd,uVar3);
      iVar5 = 0;
    }
    else {
      __android_log_print(6,DAT_00065e50 + 0x65db6,DAT_00065e54 + 0x65db8,uVar6,this + iVar7 + 0x1ac
                          ,"m_postCreate",0x5c9,iVar5);
    }
  }
  else {
    __android_log_print(6,DAT_00065e48 + 0x65d6c,DAT_00065e4c + 0x65d54,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_postCreate",0x5c3,iVar5);
  }
  return iVar5;
}



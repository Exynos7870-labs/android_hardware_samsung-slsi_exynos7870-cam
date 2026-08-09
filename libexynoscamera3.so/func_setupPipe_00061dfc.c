/* Function: setupPipe   @   00061dfc */
/* Signature: undefined __thiscall setupPipe(ExynosCameraMCPipe * this, ExynosCameraPipeInfo * param_1, int * param_2, int * param_3) */

/* android::ExynosCameraMCPipe::setupPipe(android::ExynosCameraPipeInfo*, int*, int*) */

int __thiscall
android::ExynosCameraMCPipe::setupPipe
          (ExynosCameraMCPipe *this,ExynosCameraPipeInfo *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  ExynosCameraMCPipe *pEVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  __android_log_print(3,DAT_000620c4 + 0x61e32,DAT_000620c8 + 0x61e1c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setupPipe",0x9b);
  if (param_2 != (int *)0x0) {
    __android_log_print(3,DAT_000620cc + 0x61e58,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):set new sensorIds",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setupPipe",0xa5);
    iVar3 = 0;
    do {
      *(int *)(this + iVar3 * 4 + *(int *)(*(int *)this + -0xc) + 0x140) = param_2[iVar3];
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x19);
  }
  if (param_3 != (int *)0x0) {
    __android_log_print(3,DAT_00062104 + 0x61e9a,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):set new ispSensorIds",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setupPipe",0xab);
    iVar3 = 0;
    do {
      *(int *)(this + iVar3 * 4 + 0x15ec) = param_3[iVar3];
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x19);
  }
  iVar3 = *(int *)(*(int *)this + -0xc);
  iVar3 = (**(code **)(*(int *)this + 0x10c))
                    (this,this + iVar3 + 0x78,*(undefined4 *)(this + 0x1650),this + iVar3 + 0x140);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*(int *)this + 0x10c))
                      (this,this + 0x1524,*(int *)(this + 0x1650) + 100,this + 0x15ec);
    if (iVar3 == 0) {
      if (param_1 == (ExynosCameraPipeInfo *)0x0) {
        __android_log_print(6,DAT_00062164 + 0x61fb0,DAT_00062168 + 0x61f9a,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setupPipe",0xc3);
        return -0x16;
      }
      iVar3 = (**(code **)(*(int *)this + 0x110))(this,param_1);
      if (iVar3 == 0) {
        pEVar2 = this + 0xc;
        iVar5 = 0;
        do {
          iVar3 = (**(code **)(*(int *)this + 0x84))(this,iVar5);
          if (iVar3 < 0) {
LAB_00062000:
            if (*(int *)(this + iVar5 * 4 + 0xd54) != 0) {
              uVar6 = 0;
              do {
                *(undefined4 *)(pEVar2 + uVar6 * 4) = 0;
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(uint *)(this + iVar5 * 4 + 0xd54));
            }
            *(undefined4 *)(this + iVar5 * 4 + 0xc8c) = 0;
          }
          else if ((*(int *)(this + iVar5 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) != 0) ||
                  (*(int *)(this + iVar5 * 4 + 0x1524) != 0)) {
            iVar3 = (**(code **)(*(int *)this + 0x164))(this);
            if (iVar3 == 0) goto LAB_00062000;
            iVar5 = DAT_00062158 + 0x620a0;
            uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar2 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar8 = 0xd5;
            puVar4 = &UNK_000620b6 + DAT_00062154;
            goto LAB_00061f44;
          }
          pEVar2 = pEVar2 + 0x80;
          bVar1 = 0x17 < iVar5;
          iVar5 = iVar5 + 1;
          if (bVar1) {
            iVar5 = **(int **)(this + *(int *)(*(int *)this + -0xc) + 0x74);
            iVar3 = (**(code **)(*(int *)this + 0x7c))(this);
            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4) =
                 *(undefined4 *)(iVar5 + iVar3 * 4);
            iVar3 = *(int *)(*(int *)this + -0xc);
            uVar8 = *(undefined4 *)(this + iVar3 + 0xfc0);
            uVar7 = (**(code **)(*(int *)this + 0x7c))(this);
            __android_log_print(4,DAT_0006215c + 0x6208a,DAT_00062160 + 0x62088,uVar8,
                                this + iVar3 + 0x1ac,"setupPipe",0xe2,uVar7,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4));
            return 0;
          }
        } while( true );
      }
      iVar5 = DAT_00062150 + 0x61f76;
      uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar2 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      uVar8 = 0xbf;
      puVar4 = (undefined *)(DAT_0006214c + 0x61f8c);
    }
    else {
      iVar5 = DAT_00062148 + 0x61f30;
      uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar2 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      uVar8 = 0xb8;
      puVar4 = (undefined *)(DAT_00062144 + 0x61f46);
    }
  }
  else {
    iVar5 = DAT_00062140 + 0x61ee6;
    uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    pEVar2 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    uVar8 = 0xb2;
    puVar4 = (undefined *)(DAT_0006213c + 0x61efc);
  }
LAB_00061f44:
  __android_log_print(6,puVar4,iVar5,uVar7,pEVar2,"setupPipe",uVar8,iVar3);
  return iVar3;
}



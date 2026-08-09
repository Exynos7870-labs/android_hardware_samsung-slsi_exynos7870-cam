/* Function: stopPipes   @   000a87e4 */
/* Signature: undefined __thiscall stopPipes(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::stopPipes() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryFront::stopPipes(ExynosCameraFrameFactoryFront *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((this[0x55cdd] == (ExynosCameraFrameFactoryFront)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x38))(), -1 < iVar1)) {
    iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0xac))();
    if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x38))(), iVar1 < 0)) {
      uVar5 = *(undefined4 *)(this + 4);
      uVar6 = 0x313;
      pcVar4 = (char *)(DAT_000a8c10 + 0xa89d8);
      iVar3 = DAT_000a8c0c + 0xa89dc;
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + 0x118) + 0xac))();
      if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x38))(), iVar1 < 0)) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar6 = 0x31d;
        pcVar4 = (char *)(DAT_000a8c08 + 0xa8a30);
        iVar3 = DAT_000a8c04 + 0xa8a34;
      }
      else if ((*(int *)(this + 0x55c9c) == 0) ||
              (iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x38))(), -1 < iVar1)) {
        iVar1 = (**(code **)(**(int **)(this + 0x150) + 0xac))();
        if ((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0x60))(this,0x12), iVar1 < 0)) {
          uVar5 = *(undefined4 *)(this + 4);
          uVar6 = 0x32f;
          pcVar4 = (char *)(DAT_000a8c00 + 0xa8a4e);
          iVar3 = DAT_000a8bfc + 0xa8a52;
        }
        else {
          iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),0);
          if (iVar1 < 0) {
            uVar5 = *(undefined4 *)(this + 4);
            uVar6 = 0x335;
            pcVar4 = (char *)(DAT_000a8bf8 + 0xa8a12);
            iVar3 = DAT_000a8bf4 + 0xa8a16;
          }
          else {
            iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x2c))();
            if (iVar1 < 0) {
              uVar5 = *(undefined4 *)(this + 4);
              uVar6 = 0x33c;
              pcVar4 = (char *)(DAT_000a8bf0 + 0xa8a6c);
              iVar3 = DAT_000a8bec + 0xa8a70;
            }
            else {
              uVar2 = (**(code **)(**(int **)(this + 0x10c) + 0x48))
                                (*(int **)(this + 0x10c),0x9a1032,0x1000);
              if (0x7fffffff < uVar2) {
                __android_log_print(6,DAT_000a8bb4 + 0xa88ec,DAT_000a8bb8 + 0xa88ee,
                                    *(undefined4 *)(this + 4),this + 8,"stopPipes",0x344,uVar2);
              }
              iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x2c))();
              if (iVar1 < 0) {
                uVar5 = *(undefined4 *)(this + 4);
                uVar6 = 0x34c;
                pcVar4 = (char *)(DAT_000a8be8 + 0xa8a8a);
                iVar3 = DAT_000a8be4 + 0xa8a8e;
              }
              else {
                iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x30))();
                if (iVar1 == 1) {
                  uVar2 = (**(code **)(**(int **)(this + 0x118) + 0x48))
                                    (*(int **)(this + 0x118),0x9a1032,0x1000);
                  if (0x7fffffff < uVar2) {
                    __android_log_print(6,DAT_000a8bbc + 0xa8946,DAT_000a8bc0 + 0xa8948,
                                        *(undefined4 *)(this + 4),this + 8,"stopPipes",0x355,uVar2);
                  }
                  iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x2c))();
                  if (iVar1 < 0) {
                    uVar5 = *(undefined4 *)(this + 4);
                    uVar6 = 0x35d;
                    pcVar4 = (char *)(DAT_000a8be0 + 0xa8aea);
                    iVar3 = DAT_000a8bdc + 0xa8aee;
                    goto LAB_000a8aee;
                  }
                }
                if ((this[0x55cdd] == (ExynosCameraFrameFactoryFront)0x0) ||
                   (iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x2c))(), -1 < iVar1)) {
                  iVar1 = (**(code **)(*(int *)this + 0x68))(this,0x12,5,0x28);
                  if (iVar1 < 0) {
                    __android_log_print(6,DAT_000a8bcc + 0xa8aac,DAT_000a8bd0 + 0xa8aae,
                                        *(undefined4 *)(this + 4),this + 8,"stopPipes",0x370,iVar1);
                  }
                  __android_log_print(4,DAT_000a8bd4 + 0xa8aca,DAT_000a8bd8 + 0xa8ac2,
                                      *(undefined4 *)(this + 4),this + 8,"stopPipes",0x372);
                  return 0;
                }
                uVar5 = *(undefined4 *)(this + 4);
                iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x94))();
                uVar6 = 0x368;
                iVar3 = DAT_000a8bc4 + 0xa8b24;
                pcVar4 = &UNK_000a8b26 + DAT_000a8bc8;
              }
            }
          }
        }
      }
      else {
        uVar5 = *(undefined4 *)(this + 4);
        pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE stopThread fail, ret(%d)";
        uVar6 = 0x326;
        iVar3 = DAT_000a8b74 + 0xa89f8;
      }
    }
  }
  else {
    uVar5 = *(undefined4 *)(this + 4);
    iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x94))();
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):%s stopThread fail, ret(%d)";
    uVar6 = 0x30a;
    iVar3 = DAT_000a8b34 + 0xa89ba;
  }
LAB_000a8aee:
  __android_log_print(6,iVar3,pcVar4,uVar5,this + 8,"stopPipes",uVar6,iVar1);
  return 0xffffffda;
}



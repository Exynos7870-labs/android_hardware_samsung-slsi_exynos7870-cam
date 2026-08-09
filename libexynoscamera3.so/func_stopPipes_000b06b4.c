/* Function: stopPipes   @   000b06b4 */
/* Signature: undefined __thiscall stopPipes(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::stopPipes() */

undefined4 __thiscall
android::ExynosCamera3FrameFactoryPreview::stopPipes(ExynosCamera3FrameFactoryPreview *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (((*(int **)(this + 0x140) == (int *)0x0) ||
      (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0xac))(), iVar1 != 1)) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0x38))(), -1 < iVar1)) {
    if (((*(int **)(this + 0x124) == (int *)0x0) ||
        (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0xac))(), iVar1 != 1)) ||
       (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x38))(), -1 < iVar1)) {
      iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0xac))();
      if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x38))(), iVar1 < 0)) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar6 = 0x602;
        pcVar4 = (char *)(DAT_000b0c0c + 0xb09a6);
        iVar3 = DAT_000b0c08 + 0xb09aa;
      }
      else if ((*(int **)(this + 0x118) == (int *)0x0) ||
              ((iVar1 = (**(code **)(**(int **)(this + 0x118) + 0xac))(), iVar1 != 1 ||
               (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x38))(), -1 < iVar1)))) {
        if ((*(int *)(this + 0x4be5c) == 0) ||
           (iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x38))(), -1 < iVar1)) {
          iVar1 = (**(code **)(**(int **)(this + 0x150) + 0xac))();
          if ((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0x68))(this,0x12), iVar1 < 0)) {
            uVar5 = *(undefined4 *)(this + 4);
            uVar6 = 0x620;
            pcVar4 = (char *)(DAT_000b0c04 + 0xb0a38);
            iVar3 = DAT_000b0c00 + 0xb0a3c;
          }
          else {
            uVar2 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),0);
            if (0x7fffffff < uVar2) {
              __android_log_print(6,DAT_000b0ba0 + 0xb07bc,DAT_000b0ba4 + 0xb07be,
                                  *(undefined4 *)(this + 4),this + 8,"stopPipes",0x627,uVar2);
            }
            uVar2 = (**(code **)(**(int **)(this + 0x108) + 0x2c))();
            if (0x7fffffff < uVar2) {
              __android_log_print(6,DAT_000b0ba8 + 0xb07f2,DAT_000b0bac + 0xb07f4,
                                  *(undefined4 *)(this + 4),this + 8,"stopPipes",0x62e,uVar2);
            }
            uVar2 = (**(code **)(**(int **)(this + 0x10c) + 0x48))
                              (*(int **)(this + 0x10c),0x9a1032,0x1000);
            if (0x7fffffff < uVar2) {
              __android_log_print(6,DAT_000b0bb0 + 0xb0836,DAT_000b0bb4 + 0xb0838,
                                  *(undefined4 *)(this + 4),this + 8,"stopPipes",0x636,uVar2);
            }
            iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x2c))();
            if (-1 < iVar1) {
              iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x30))();
              if (iVar1 == 1) {
                uVar2 = (**(code **)(**(int **)(this + 0x118) + 0x48))
                                  (*(int **)(this + 0x118),0x9a1032,0x1000);
                if (0x7fffffff < uVar2) {
                  __android_log_print(6,DAT_000b0bb8 + 0xb088e,DAT_000b0bbc + 0xb0890,
                                      *(undefined4 *)(this + 4),this + 8,"stopPipes",0x647,uVar2);
                }
                iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x2c))();
                if (iVar1 < 0) {
                  uVar5 = *(undefined4 *)(this + 4);
                  uVar6 = 0x64f;
                  pcVar4 = (char *)(DAT_000b0bf4 + 0xb0ab6);
                  iVar3 = DAT_000b0bf0 + 0xb0aba;
                  goto LAB_000b0af4;
                }
              }
              iVar1 = (**(code **)(**(int **)(this + 0x4be48) + 0x2c))();
              if ((iVar1 == 1) &&
                 (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x30))(), iVar1 == 1)) {
                uVar2 = (**(code **)(**(int **)(this + 0x124) + 0x48))
                                  (*(int **)(this + 0x124),0x9a1032,0x1000);
                if (0x7fffffff < uVar2) {
                  __android_log_print(6,DAT_000b0bc0 + 0xb08fa,DAT_000b0bc4 + 0xb08fc,
                                      *(undefined4 *)(this + 4),this + 8,"stopPipes",0x65a,uVar2);
                }
                iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x2c))();
                if (iVar1 < 0) {
                  uVar5 = *(undefined4 *)(this + 4);
                  uVar6 = 0x661;
                  pcVar4 = (char *)(DAT_000b0bec + 0xb0ad4);
                  iVar3 = DAT_000b0be8 + 0xb0ad8;
                  goto LAB_000b0af4;
                }
              }
              if ((this[0x4be99] == (ExynosCamera3FrameFactoryPreview)0x0) &&
                 (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0x30))(), iVar1 == 1)) {
                uVar2 = (**(code **)(**(int **)(this + 0x140) + 0x48))
                                  (*(int **)(this + 0x140),0x9a1032,0x1000);
                if (0x7fffffff < uVar2) {
                  __android_log_print(6,DAT_000b0bc8 + 0xb095e,DAT_000b0bcc + 0xb0960,
                                      *(undefined4 *)(this + 4),this + 8,"stopPipes",0x66d,uVar2);
                }
                iVar1 = (**(code **)(**(int **)(this + 0x140) + 0x2c))();
                if (iVar1 < 0) {
                  uVar5 = *(undefined4 *)(this + 4);
                  uVar6 = 0x674;
                  pcVar4 = (char *)(DAT_000b0be4 + 0xb0af2);
                  iVar3 = DAT_000b0be0 + 0xb0af6;
                  goto LAB_000b0af4;
                }
              }
              iVar1 = (**(code **)(*(int *)this + 0x6c))(this,0x12,5,0x28);
              if (iVar1 < 0) {
                __android_log_print(6,DAT_000b0bd0 + 0xb0a78,DAT_000b0bd4 + 0xb0a7a,
                                    *(undefined4 *)(this + 4),this + 8,"stopPipes",0x67d,iVar1);
              }
              __android_log_print(4,DAT_000b0bd8 + 0xb0a96,DAT_000b0bdc + 0xb0a8e,
                                  *(undefined4 *)(this + 4),this + 8,"stopPipes",0x687);
              return 0;
            }
            uVar5 = *(undefined4 *)(this + 4);
            uVar6 = 0x63e;
            pcVar4 = (char *)(DAT_000b0bfc + 0xb09e2);
            iVar3 = DAT_000b0bf8 + 0xb09e6;
          }
        }
        else {
          uVar5 = *(undefined4 *)(this + 4);
          uVar6 = 0x617;
          pcVar4 = (char *)(DAT_000b0b9c + 0xb09c4);
          iVar3 = DAT_000b0b98 + 0xb09c8;
        }
      }
      else {
        uVar5 = *(undefined4 *)(this + 4);
        uVar6 = 0x60d;
        pcVar4 = (char *)(DAT_000b0b94 + 0xb0a56);
        iVar3 = DAT_000b0b90 + 0xb0a5a;
      }
    }
    else {
      uVar5 = *(undefined4 *)(this + 4);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):DIS stopThread fail, ret(%d)";
      uVar6 = 0x5df;
      iVar3 = DAT_000b0b50 + 0xb0a1e;
    }
  }
  else {
    uVar5 = *(undefined4 *)(this + 4);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):VRA stopThread fail, ret(%d)";
    uVar6 = 0x5d5;
    iVar3 = DAT_000b0b10 + 0xb0a02;
  }
LAB_000b0af4:
  __android_log_print(6,iVar3,pcVar4,uVar5,this + 8,"stopPipes",uVar6,iVar1);
  return 0xffffffda;
}



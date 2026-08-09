/* Function: m_enumStreamInfo   @   000912b8 */
/* Signature: undefined __thiscall m_enumStreamInfo(ExynosCamera3 * this, camera3_stream * param_1) */

/* android::ExynosCamera3::m_enumStreamInfo(camera3_stream*) */

undefined4 __thiscall
android::ExynosCamera3::m_enumStreamInfo(ExynosCamera3 *this,camera3_stream *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ExynosCamera3 *pEVar12;
  undefined4 uVar13;
  uint uVar14;
  
  pEVar12 = this + 0x8c;
  __android_log_print(3,DAT_000916f0 + 0x912e2,DAT_000916f4 + 0x912e4,*(undefined4 *)(this + 0x88),
                      pEVar12,"m_enumStreamInfo",0x28d);
  if (param_1 == (camera3_stream *)0x0) {
    __android_log_print(6,DAT_000917e0 + 0x91318,DAT_000917e4 + 0x9131e,*(undefined4 *)(this + 0x88)
                        ,pEVar12,"m_enumStreamInfo",0x29c);
    return 0xffffffda;
  }
  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20000;
LAB_00091332:
    uVar6 = *(uint *)(param_1 + 0xc);
    switch(uVar6) {
    case 0x20:
      uVar7 = *(uint *)(param_1 + 0x10);
      uVar14 = 0x20;
      uVar2 = 0;
      __android_log_print(3,DAT_00091750 + 0x91376,DAT_00091754 + 0x91366,
                          *(undefined4 *)(this + 0x88),pEVar12,"m_enumStreamInfo",0x2e2,0x20,uVar7,0
                         );
      piVar3 = *(int **)(this + 0x1bc);
      goto LAB_000913f4;
    case 0x21:
      uVar7 = *(uint *)(param_1 + 0x10);
      uVar13 = 0x21;
      uVar5 = 0;
      uVar6 = 3;
      uVar14 = 0x21;
      uVar2 = 0;
      __android_log_print(3,DAT_00091780 + 0x9154c,DAT_00091784 + 0x9153c,
                          *(undefined4 *)(this + 0x88),pEVar12,"m_enumStreamInfo",0x2b5,0x21,uVar7,0
                         );
      uVar10 = 1;
      puVar4 = (undefined4 *)(**(int **)(this + 0x1bc) + 0x3cc);
      break;
    case 0x22:
      uVar6 = *(uint *)(param_1 + 0x10);
      if ((uVar6 & 0x900) == 0) {
        if (-1 < (int)(uVar6 << 0xf)) {
          uVar10 = *(undefined4 *)(this + 0x88);
          if ((uVar6 & 0x60000) != 0) {
            uVar14 = 0x22;
            uVar2 = 0;
            uVar7 = uVar6;
            __android_log_print(3,DAT_00091770 + 0x91662,DAT_00091774 + 0x91664,uVar10,pEVar12,
                                "m_enumStreamInfo",0x2cc,0x22,uVar6,0);
            piVar3 = *(int **)(this + 0x1bc);
            uVar6 = 6;
            goto LAB_0009143a;
          }
          uVar13 = 0x2d2;
          uVar14 = 0x22;
          uVar7 = 0;
          iVar1 = DAT_00091778 + 0x916d8;
          puVar9 = &UNK_000916da + DAT_0009177c;
          goto LAB_00091608;
        }
        uVar14 = 0x22;
        uVar2 = 0;
        __android_log_print(3,DAT_00091768 + 0x9169a,DAT_0009176c + 0x9169c,
                            *(undefined4 *)(this + 0x88),pEVar12,"m_enumStreamInfo",0x2c5,0x22,uVar6
                            ,0);
        uVar7 = uVar6;
        uVar5 = ExynosCameraStreamManager::getYuvStreamCount
                          (*(ExynosCameraStreamManager **)(this + 0x10));
        uVar13 = 0x11d;
        uVar6 = 2;
        uVar10 = 2;
        puVar4 = (undefined4 *)(**(int **)(this + 0x1bc) + 0x3c8);
      }
      else {
        uVar14 = 0x22;
        uVar2 = 0;
        __android_log_print(3,DAT_00091760 + 0x91588,DAT_00091764 + 0x9158a,
                            *(undefined4 *)(this + 0x88),pEVar12,"m_enumStreamInfo",0x2be,0x22,uVar6
                            ,0);
        uVar7 = uVar6;
        uVar5 = ExynosCameraStreamManager::getYuvStreamCount
                          (*(ExynosCameraStreamManager **)(this + 0x10));
        uVar10 = 2;
        uVar13 = 0x11d;
        uVar6 = 1;
        puVar4 = (undefined4 *)(**(int **)(this + 0x1bc) + 0x3c0);
      }
      break;
    case 0x23:
      uVar7 = *(uint *)(param_1 + 0x10);
      uVar14 = 0x23;
      uVar2 = 0;
      __android_log_print(3,DAT_00091758 + 0x915ce,DAT_0009175c + 0x915d0,
                          *(undefined4 *)(this + 0x88),pEVar12,"m_enumStreamInfo",0x2d9,0x23,uVar7,0
                         );
      uVar5 = ExynosCameraStreamManager::getYuvStreamCount
                        (*(ExynosCameraStreamManager **)(this + 0x10));
      uVar10 = 1;
      uVar13 = 0x11;
      uVar6 = 4;
      puVar4 = (undefined4 *)(**(int **)(this + 0x1bc) + 0x3c4);
      break;
    default:
      uVar14 = *(uint *)(param_1 + 0x10);
      uVar10 = *(undefined4 *)(this + 0x88);
      uVar13 = 0x2ea;
      uVar7 = 0;
      iVar1 = DAT_000917c8 + 0x9151e;
      puVar9 = (undefined *)(DAT_000917cc + 0x91520);
LAB_00091608:
      __android_log_print(6,iVar1,puVar9,uVar10,pEVar12,"m_enumStreamInfo",uVar13,uVar6,uVar14,uVar7
                         );
      uVar10 = 0xffffffea;
      goto LAB_00091612;
    }
LAB_00091440:
    uVar11 = *puVar4;
    piVar3 = (int *)ExynosCameraStreamManager::createStream
                              (*(ExynosCameraStreamManager **)(this + 0x10),uVar6,param_1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x40))(piVar3,2);
      (**(code **)(*piVar3 + 0x48))(piVar3,0x11);
      (**(code **)(*piVar3 + 0x28))(piVar3,uVar13);
      (**(code **)(*piVar3 + 0x30))(piVar3,uVar10);
      (**(code **)(*piVar3 + 0x38))(piVar3,uVar5);
      (**(code **)(*piVar3 + 0x50))(piVar3,uVar11);
      uVar10 = 0;
      uVar6 = uVar14;
      uVar14 = uVar7;
      uVar7 = uVar2;
      goto LAB_00091612;
    }
    uVar10 = *(undefined4 *)(this + 0x88);
    iVar1 = DAT_00091788 + 0x914a2;
    pcVar8 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):createStream is NULL id(%d)";
    uVar13 = 0x317;
  }
  else {
    if (iVar1 == 2) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x60000;
      uVar2 = 2;
    }
    else if (iVar1 == 1) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x40000;
      uVar2 = 1;
    }
    else {
      __android_log_print(6,DAT_000916f8 + 0x913a8,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid stream_type %d",
                          *(undefined4 *)(this + 0x88),pEVar12,"m_enumStreamInfo",0x2ac,iVar1);
      uVar2 = *(uint *)param_1;
      if (1 < uVar2 - 1) {
        if (uVar2 == 0) goto LAB_00091332;
        uVar14 = *(uint *)(param_1 + 0xc);
        uVar7 = *(uint *)(param_1 + 0x10);
        uVar10 = *(undefined4 *)(this + 0x88);
        uVar13 = 0x310;
        iVar1 = DAT_000917d0 + 0x914fc;
        puVar9 = (undefined *)(DAT_000917d4 + 0x914fe);
        uVar6 = uVar2;
        goto LAB_00091608;
      }
    }
    uVar6 = *(uint *)(param_1 + 0xc);
    if (uVar6 == 0x24) {
LAB_000913c2:
      uVar7 = *(uint *)(param_1 + 0x10);
      __android_log_print(3,DAT_00091740 + 0x913e2,DAT_00091744 + 0x913e4,
                          *(undefined4 *)(this + 0x88),pEVar12,"m_enumStreamInfo",0x2f6,uVar6,uVar7,
                          uVar2);
      piVar3 = *(int **)(this + 0x1bc);
      uVar14 = uVar6;
LAB_000913f4:
      uVar6 = 0;
LAB_0009143a:
      uVar10 = 1;
      uVar13 = 0x20;
      uVar5 = 0;
      puVar4 = (undefined4 *)(*piVar3 + 0x3bc);
      goto LAB_00091440;
    }
    if (uVar6 == 0x22) {
      uVar7 = *(uint *)(param_1 + 0x10);
      uVar10 = *(undefined4 *)(this + 0x88);
      if ((uVar7 & 0x60000) == 0) {
        uVar13 = 0x305;
        uVar14 = 0x22;
        iVar1 = DAT_00091738 + 0x91606;
        puVar9 = (undefined *)(DAT_0009173c + 0x9160a);
        uVar6 = uVar7;
        uVar7 = uVar2;
        goto LAB_00091608;
      }
      uVar14 = 0x22;
      __android_log_print(3,DAT_00091730 + 0x91424,DAT_00091734 + 0x91426,uVar10,pEVar12,
                          "m_enumStreamInfo",0x2fe,0x22,uVar7,uVar2);
      piVar3 = *(int **)(this + 0x1bc);
      uVar6 = 5;
      goto LAB_0009143a;
    }
    if (uVar6 == 0x20) goto LAB_000913c2;
    uVar7 = *(uint *)(param_1 + 0x10);
    uVar10 = *(undefined4 *)(this + 0x88);
    uVar13 = 0x30b;
    iVar1 = DAT_00091748 + 0x914ca;
    pcVar8 = (char *)(DAT_0009174c + 0x914ce);
  }
  __android_log_print(6,iVar1,pcVar8,uVar10,pEVar12,"m_enumStreamInfo",uVar13,uVar6,uVar7,uVar2);
  uVar10 = 0;
  uVar14 = uVar7;
  uVar7 = uVar2;
LAB_00091612:
  __android_log_print(3,DAT_000917d8 + 0x91622,DAT_000917dc + 0x91628,*(undefined4 *)(this + 0x88),
                      pEVar12,"m_enumStreamInfo",0x323,uVar6,uVar14,uVar7);
  return uVar10;
}



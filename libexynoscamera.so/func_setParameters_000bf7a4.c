/* Function: setParameters   @   000bf7a4 */
/* Signature: undefined __thiscall setParameters(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::setParameters(android::CameraParameters const&) */

int __thiscall
android::ExynosCamera1Parameters::setParameters
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  ExynosCamera1Parameters *pEVar2;
  char *pcVar3;
  int iVar4;
  
  iVar1 = checkVisionMode(this,param_1);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x8c) == 1) {
      checkShutterSpeed(this,param_1);
      checkGain(this,param_1);
      checkIrLedWidth(this,param_1);
      checkIrLedDelay(this,param_1);
      checkIrLedCurrent(this,param_1);
      checkIrLedOnTime(this,param_1);
    }
    if (this[0x8064] != (ExynosCamera1Parameters)0x0) {
      __android_log_print(3,DAT_000c0340 + 0xbf840,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): Vision mode enabled",
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c033c + 0xbf836,0xf8);
      return 0;
    }
    checkFactorytest(this,param_1);
    iVar1 = checkRecordingHint(this,param_1);
    if (iVar1 != 0) {
      __android_log_print(6,DAT_000c037c + 0xbf882,DAT_000c0380 + 0xbf884,
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0378 + 0xbf878,0x103);
    }
    iVar1 = checkDualMode(this,param_1);
    if (iVar1 != 0) {
      __android_log_print(6,DAT_000c0388 + 0xbf8b6,DAT_000c038c + 0xbf8b8,
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0384 + 0xbf8ac,0x106);
    }
    iVar1 = checkDualRecordingHint(this,param_1);
    if (iVar1 != 0) {
      __android_log_print(6,DAT_000c0394 + 0xbf8ea,DAT_000c0398 + 0xbf8ec,
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0390 + 0xbf8e0,0x109);
    }
    iVar1 = checkEffectHint(this,param_1);
    if (iVar1 != 0) {
      __android_log_print(6,DAT_000c03a0 + 0xbf91e,DAT_000c03a4 + 0xbf920,
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c039c + 0xbf914,0x10c);
    }
    checkEffectRecordingHint(this,param_1);
    iVar1 = checkPreviewFps(this,param_1);
    if (iVar1 == 0) {
      iVar1 = getRecordingRunning(this);
      if ((iVar1 == 0) && (iVar1 = checkVideoSize(this,param_1), iVar1 != 0)) {
        __android_log_print(6,DAT_000c03b8 + 0xbf992,DAT_000c03bc + 0xbf994,
                            *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c03b4 + 0xbf988,0x118);
      }
      iVar1 = (**(code **)(*(int *)this + 0x114))(this);
      if ((iVar1 == 0) && (iVar1 = checkFastFpsMode(this,param_1), iVar1 != 0)) {
        __android_log_print(6,DAT_000c03c4 + 0xbf9d2,DAT_000c03c8 + 0xbf9d4,
                            *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c03c0 + 0xbf9c8,0x11d);
      }
      iVar1 = checkVideoStabilization(this,param_1);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000c03d0 + 0xbfa06,DAT_000c03d4 + 0xbfa08,
                            *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c03cc + 0xbf9fc,0x121);
      }
      checkSWVdisMode(this,param_1);
      this[0x8078] = (ExynosCamera1Parameters)0x0;
      checkVtMode(this,param_1);
      iVar1 = checkHWVdisMode((CameraParameters *)this);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000c03dc + 0xbfa50,DAT_000c03e0 + 0xbfa52,
                            *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c03d8 + 0xbfa46,0x130);
      }
      iVar1 = check3dnrMode(this,param_1);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000c03e8 + 0xbfa84,DAT_000c03ec + 0xbfa86,
                            *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c03e4 + 0xbfa7a,0x133);
      }
      iVar1 = checkDrcMode(this,param_1);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000c03f4 + 0xbfab8,DAT_000c03f8 + 0xbfaba,
                            *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c03f0 + 0xbfaae,0x136);
      }
      iVar1 = checkOdcMode(this,param_1);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000c0400 + 0xbfaec,DAT_000c0404 + 0xbfaee,
                            *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c03fc + 0xbfae2,0x139);
      }
      iVar1 = checkPreviewSize(this,param_1);
      if (iVar1 == 0) {
        iVar1 = checkPreviewFormat((CameraParameters *)this);
        if (iVar1 != 0) {
          __android_log_print(6,DAT_000c0418 + 0xbfb50,DAT_000c041c + 0xbfb52,
                              *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0414 + 0xbfb46,0x141)
          ;
        }
        iVar1 = checkPictureSize(this,param_1);
        if (iVar1 == 0) {
          iVar1 = checkPictureFormat((CameraParameters *)this);
          if (iVar1 == 0) {
            iVar1 = checkJpegQuality(this,param_1);
            if (iVar1 != 0) {
              __android_log_print(6,DAT_000c043c + 0xbfbe4,DAT_000c0440 + 0xbfbe6,
                                  *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0438 + 0xbfbda,
                                  0x14e);
            }
            iVar1 = checkThumbnailSize(this,param_1);
            if (iVar1 != 0) {
              __android_log_print(6,DAT_000c0448 + 0xbfc18,DAT_000c044c + 0xbfc1a,
                                  *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0444 + 0xbfc0e,
                                  0x151);
            }
            iVar1 = checkThumbnailQuality(this,param_1);
            if (iVar1 != 0) {
              __android_log_print(6,DAT_000c0454 + 0xbfc4c,DAT_000c0458 + 0xbfc4e,
                                  *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0450 + 0xbfc42,
                                  0x154);
            }
            iVar1 = checkZoomLevel(this,param_1);
            if (iVar1 == 0) {
              iVar1 = checkRotation(this,param_1);
              if (iVar1 != 0) {
                __android_log_print(6,DAT_000c046c + 0xbfcb0,DAT_000c0470 + 0xbfcb2,
                                    *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0468 + 0xbfca6,
                                    0x15c);
              }
              iVar1 = checkAutoExposureLock(this,param_1);
              if (iVar1 != 0) {
                __android_log_print(6,DAT_000c0478 + 0xbfce4,DAT_000c047c + 0xbfce6,
                                    *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0474 + 0xbfcda,
                                    0x15f);
              }
              iVar1 = checkExposureCompensation(this,param_1);
              if (iVar1 != 0) {
                __android_log_print(6,DAT_000c0484 + 0xbfd1a,DAT_000c0488 + 0xbfd1c,
                                    *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0480 + 0xbfd10,
                                    0x163);
                return iVar1;
              }
              iVar1 = checkMeteringMode(this,param_1);
              if (iVar1 != 0) {
                __android_log_print(6,DAT_000c0490 + 0xbfd50,DAT_000c0494 + 0xbfd52,
                                    *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c048c + 0xbfd46,
                                    0x168);
              }
              iVar1 = checkMeteringAreas(this,param_1);
              if (iVar1 == 0) {
                iVar1 = checkAntibanding(this,param_1);
                if (iVar1 != 0) {
                  __android_log_print(6,DAT_000c04a8 + 0xbfdb4,DAT_000c04ac + 0xbfdb6,
                                      *(undefined4 *)(this + 0x88),this + 0x90,
                                      DAT_000c04a4 + 0xbfdaa,0x170);
                }
                iVar1 = checkSceneMode(this,param_1);
                if (iVar1 == 0) {
                  iVar1 = checkFocusMode(this,param_1);
                  if (iVar1 == 0) {
                    iVar1 = checkFlashMode(this,param_1);
                    if (iVar1 == 0) {
                      iVar1 = checkWhiteBalanceMode(this,param_1);
                      if (iVar1 == 0) {
                        iVar1 = checkAutoWhiteBalanceLock(this,param_1);
                        if (iVar1 != 0) {
                          __android_log_print(6,DAT_000c04e4 + 0xbfea8,DAT_000c04e8 + 0xbfeaa,
                                              *(undefined4 *)(this + 0x88),this + 0x90,
                                              DAT_000c04e0 + 0xbfe9e,0x187);
                        }
                        iVar1 = checkWbLevel(this,param_1);
                        if (iVar1 == 0) {
                          iVar1 = checkFocusAreas(this,param_1);
                          if (iVar1 == 0) {
                            iVar1 = checkColorEffectMode(this,param_1);
                            if (iVar1 == 0) {
                              iVar1 = checkGpsAltitude(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c0530 + 0xbff60,DAT_000c0534 + 0xbff62,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c052c + 0xbff56,0x1a2);
                              }
                              iVar1 = checkGpsLatitude(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c053c + 0xbff94,DAT_000c0540 + 0xbff96,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c0538 + 0xbff8a,0x1a5);
                              }
                              iVar1 = checkGpsLongitude(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c0548 + 0xbffc8,DAT_000c054c + 0xbffca,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c0544 + 0xbffbe,0x1a8);
                              }
                              iVar1 = checkGpsProcessingMethod(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c0554 + 0xbfffc,DAT_000c0558 + 0xbfffe,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c0550 + 0xbfff2,0x1ab);
                              }
                              iVar1 = checkGpsTimeStamp(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c0560 + 0xc0030,DAT_000c0564 + 0xc0032,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c055c + 0xc0026,0x1ae);
                              }
                              iVar1 = checkBrightness(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c056c + 0xc0064,DAT_000c0570 + 0xc0066,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c0568 + 0xc005a,0x1b9);
                              }
                              iVar1 = checkSaturation(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c0578 + 0xc0098,DAT_000c057c + 0xc009a,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c0574 + 0xc008e,0x1bc);
                              }
                              iVar1 = checkSharpness(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c0584 + 0xc00cc,DAT_000c0588 + 0xc00ce,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c0580 + 0xc00c2,0x1bf);
                              }
                              iVar1 = checkHue(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c0590 + 0xc0100,DAT_000c0594 + 0xc0102,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c058c + 0xc00f6,0x1c2);
                              }
                              iVar1 = checkIso(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c059c + 0xc0134,DAT_000c05a0 + 0xc0136,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c0598 + 0xc012a,0x1d4);
                              }
                              iVar1 = checkContrast(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c05a8 + 0xc0168,DAT_000c05ac + 0xc016a,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05a4 + 0xc015e,0x1d7);
                              }
                              iVar1 = checkHdrMode(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c05b4 + 0xc019c,DAT_000c05b8 + 0xc019e,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05b0 + 0xc0192,0x1da);
                              }
                              checkWdrMode(this,param_1);
                              checkShotMode(this,param_1);
                              iVar1 = checkAntiShake(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c05c0 + 0xc01e0,DAT_000c05c4 + 0xc01e2,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05bc + 0xc01d6,0x1e3);
                              }
                              checkVRMode(this,param_1);
                              iVar1 = checkGamma(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c05cc + 0xc0216,DAT_000c05d0 + 0xc0218,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05c8 + 0xc020c,0x1e9);
                              }
                              iVar1 = checkSlowAe(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c05d8 + 0xc0244,DAT_000c05dc + 0xc0246,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05d4 + 0xc023a,0x1ec);
                              }
                              iVar1 = checkScalableSensorMode(this,param_1);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c05e4 + 0xc0272,DAT_000c05e8 + 0xc0274,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05e0 + 0xc0268,0x1ef);
                              }
                              checkImageUniqueId((CameraParameters *)this);
                              checkSeriesShotFilePath(this,param_1);
                              iVar1 = m_getRestartPreviewChecked(this);
                              if (iVar1 == 1) {
                                __android_log_print(3,DAT_000c05f0 + 0xc02ae,DAT_000c05f4 + 0xc02b0,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05ec + 0xc02a4,0x20c);
                                m_setRestartPreview(this,(bool)this[0x8412]);
                              }
                              iVar1 = checkSetfileYuvRange(this);
                              if (iVar1 != 0) {
                                __android_log_print(6,DAT_000c05fc + 0xc02e6,DAT_000c0600 + 0xc02e8,
                                                    *(undefined4 *)(this + 0x88),this + 0x90,
                                                    DAT_000c05f8 + 0xc02dc,0x211);
                              }
                              checkHorizontalViewAngle();
                              checkFactoryMode(this,param_1);
                              return 0;
                            }
                            iVar4 = *(int *)(this + 0x88);
                            pEVar2 = this + 0x90;
                            iVar1 = DAT_000c0524 + 0xbff2e;
                            pcVar3 = (char *)(DAT_000c0528 + 0xbff30);
                          }
                          else {
                            iVar4 = *(int *)(this + 0x88);
                            pEVar2 = this + 0x90;
                            iVar1 = DAT_000c0518 + 0xbfefe;
                            pcVar3 = (char *)(DAT_000c051c + 0xbff00);
                          }
                        }
                        else {
                          pcVar3 = "ERR(%s[%d]): checkWbLevel fail";
                          iVar1 = DAT_000c04ec + 0xbfecc;
                          pEVar2 = (ExynosCamera1Parameters *)0x18b;
                          iVar4 = DAT_000c04f0 + 0xbfed0;
                        }
                      }
                      else {
                        iVar4 = *(int *)(this + 0x88);
                        pEVar2 = this + 0x90;
                        iVar1 = DAT_000c04d8 + 0xbfe78;
                        pcVar3 = (char *)(DAT_000c04dc + 0xbfe7a);
                      }
                    }
                    else {
                      iVar4 = *(int *)(this + 0x88);
                      pEVar2 = this + 0x90;
                      iVar1 = DAT_000c04cc + 0xbfe48;
                      pcVar3 = (char *)(DAT_000c04d0 + 0xbfe4a);
                    }
                  }
                  else {
                    iVar4 = *(int *)(this + 0x88);
                    pEVar2 = this + 0x90;
                    iVar1 = DAT_000c04c0 + 0xbfe18;
                    pcVar3 = (char *)(DAT_000c04c4 + 0xbfe1a);
                  }
                }
                else {
                  iVar4 = *(int *)(this + 0x88);
                  pEVar2 = this + 0x90;
                  iVar1 = DAT_000c04b4 + 0xbfde8;
                  pcVar3 = (char *)(DAT_000c04b8 + 0xbfdea);
                }
              }
              else {
                iVar4 = *(int *)(this + 0x88);
                pEVar2 = this + 0x90;
                iVar1 = DAT_000c049c + 0xbfd84;
                pcVar3 = (char *)(DAT_000c04a0 + 0xbfd86);
              }
            }
            else {
              iVar4 = *(int *)(this + 0x88);
              pEVar2 = this + 0x90;
              iVar1 = DAT_000c0460 + 0xbfc80;
              pcVar3 = (char *)(DAT_000c0464 + 0xbfc82);
            }
          }
          else {
            iVar4 = *(int *)(this + 0x88);
            pEVar2 = this + 0x90;
            iVar1 = DAT_000c0430 + 0xbfbb4;
            pcVar3 = (char *)(DAT_000c0434 + 0xbfbb6);
          }
        }
        else {
          iVar4 = *(int *)(this + 0x88);
          pEVar2 = this + 0x90;
          iVar1 = DAT_000c0424 + 0xbfb84;
          pcVar3 = (char *)(DAT_000c0428 + 0xbfb86);
        }
      }
      else {
        iVar4 = *(int *)(this + 0x88);
        pEVar2 = this + 0x90;
        iVar1 = DAT_000c040c + 0xbfb20;
        pcVar3 = (char *)(DAT_000c0410 + 0xbfb22);
      }
    }
    else {
      iVar4 = *(int *)(this + 0x88);
      pEVar2 = this + 0x90;
      iVar1 = DAT_000c03ac + 0xbf95a;
      pcVar3 = (char *)(DAT_000c03b0 + 0xbf95c);
    }
  }
  else {
    iVar4 = *(int *)(this + 0x88);
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): checkVisionMode fail";
    pEVar2 = this + 0x90;
    iVar1 = DAT_000c0304 + 0xbf7d4;
  }
  __android_log_print(6,iVar1,pcVar3,iVar4,pEVar2);
  return -0x16;
}



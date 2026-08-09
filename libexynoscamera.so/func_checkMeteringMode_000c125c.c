/* Function: checkMeteringMode   @   000c125c */
/* Signature: undefined __thiscall checkMeteringMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkMeteringMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkMeteringMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_000c135c + 0xc1280,"DEBUG(%s):strNewMeteringMode %s",
                        DAT_000c1360 + 0xc1284,__s1);
    iVar1 = strcmp(__s1,"average");
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = strcmp(__s1,(char *)(DAT_000c138c + 0xc1298));
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = strcmp(__s1,(char *)(DAT_000c1390 + 0xc12a4));
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = strcmp(__s1,(char *)(DAT_000c1394 + 0xc12b0));
          if (iVar1 == 0) {
            iVar1 = 8;
          }
          else {
            iVar1 = strcmp(__s1,"weighted-center");
            if (iVar1 == 0) {
              iVar1 = 0x10;
            }
            else {
              iVar1 = strcmp(__s1,"weighted-matrix");
              if (iVar1 == 0) {
                iVar1 = 0x20;
              }
              else {
                iVar1 = strcmp(__s1,"weighted-spot");
                if (iVar1 == 0) {
                  iVar1 = 0x40;
                }
                else {
                  iVar1 = strcmp(__s1,"weighted-average");
                  if (iVar1 != 0) {
                    __android_log_print(6,DAT_000c13dc + 0xc12e8,DAT_000c13e0 + 0xc12ec,
                                        "checkMeteringMode",__s1);
                    return 0x80000000;
                  }
                  iVar1 = 0x80;
                }
              }
            }
          }
        }
      }
    }
    iVar2 = getMeteringMode(this);
    m_setMeteringMode(this,iVar1);
    android::CameraParameters::set((char *)(this + 400),(char *)(DAT_000c13f8 + 0xc132e));
    if (iVar2 != iVar1) {
      __android_log_print(4,DAT_000c13fc + 0xc1340,DAT_000c1400 + 0xc1346,"checkMeteringMode",iVar2,
                          iVar1);
      this[0x8419] = (ExynosCamera1Parameters)0x1;
    }
  }
  return 0;
}



/* Function: ~ExynosCameraPipeSTK_PICTURE   @   00073fec */
/* Signature: undefined __thiscall ~ExynosCameraPipeSTK_PICTURE(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::~ExynosCameraPipeSTK_PICTURE() */

void __thiscall
android::ExynosCameraPipeSTK_PICTURE::~ExynosCameraPipeSTK_PICTURE
          (ExynosCameraPipeSTK_PICTURE *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0007401c + 0x73ffa);
  *(int *)(this + 0x7ec8) = iVar1 + 0x180;
  *(int *)this = iVar1 + 0xc;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x7ec8));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}



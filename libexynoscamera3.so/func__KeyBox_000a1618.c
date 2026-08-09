/* Function: ~KeyBox   @   000a1618 */
/* Signature: undefined __thiscall ~KeyBox(KeyBox * this) */

/* virtual thunk to android::KeyBox::~KeyBox() */

void __thiscall android::KeyBox::~KeyBox(KeyBox *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_000a164c + 0xa1622);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  *(int *)(this + iVar1 + 0x110) = iVar2 + 0x30;
  pthread_mutex_destroy((pthread_mutex_t *)(this + iVar1 + 0x10c));
                    /* WARNING: Could not recover jumptable at 0x000b63d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63dc + 0xb63e0))(this + iVar1 + 0x110);
  return;
}



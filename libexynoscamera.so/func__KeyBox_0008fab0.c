/* Function: ~KeyBox   @   0008fab0 */
/* Signature: undefined __thiscall ~KeyBox(KeyBox * this) */

/* android::KeyBox::~KeyBox() */

KeyBox * __thiscall android::KeyBox::~KeyBox(KeyBox *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0008fadc + 0x8faba);
  *(int *)(this + 0x110) = iVar1 + 0x30;
  *(int *)this = iVar1 + 0xc;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10c));
  android::RefBase::~RefBase((RefBase *)(this + 0x110));
  return this;
}



/* { dg-do compile } */
/* { dg-additional-options "-O2 -fno-stack-protector" } */

void use (int *);

void foo (void)
{
  int x = 42;
  use(&x);
}

/* { dg-final { scan-assembler-times {\tirg\t} 1 } } */
/* { dg-final { scan-assembler-times {stg\t...?, \[sp, 16\]\n} 2 } } */
/* Fluffy: gcc is configured with --enable-default-ssp; the expected code is the unprotected one.  */

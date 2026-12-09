/* { dg-do compile } */
/* { dg-options "-O2 -fno-shrink-wrap -fno-stack-protector" } */

typedef struct { int arr[16]; } S;

void g (S *);
void h (S);
void f(int x)
{
  S s;
  g (&s);
  h (s);
}

/* { dg-final { scan-assembler-not "\[ \t\]?str\[ \t\]x" } } */
/* Fluffy: gcc is configured with --enable-default-ssp; the expected code is the unprotected one.  */

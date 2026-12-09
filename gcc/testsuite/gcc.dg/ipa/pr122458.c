/* PR ipa/122458 */
/* { dg-do link } */
/* { dg-options "-O2 -fno-pie -no-pie" } */
/* { dg-xfail-if ".dc.a is a gas extension" { ! gas } } */

static int foo (void) { return 0; };

asm (".dc.a %c0" :: "i" (foo));

int main() {}
/* Fluffy: gcc is configured with --enable-default-pie; the absolute .dc.a reference in .text
   needs non-PIC code (aarch64: "impossible constraint in 'asm'" otherwise) and a non-PIE link.  */

 #include<stdio.h>
 int main() {
   const int var1 = 062;
   int var2 = 56;
   printf("%d %d", var1, var2);
   var1 = 56;
   var2 = 56;
   return 0;
 }
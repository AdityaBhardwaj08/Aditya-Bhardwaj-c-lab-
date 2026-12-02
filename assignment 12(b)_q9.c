/*B4. Bit-field versus Ordinary Structure
• Task: Define two records containing four Boolean flags: one using ordinary unsigned int members and one using one-bit fields.
• Key points: Memory comparison and the difference between language guarantees and implementation behaviour.
• Implementation guidance: Print sizeof both types and do not assume a fixed result across different compilers.
*/
#include <stdio.h>

struct OrdinaryFlags {
    unsigned int flag1;
    unsigned int flag2;
    unsigned int flag3;
    unsigned int flag4;
};

struct BitFieldFlags {
    unsigned int flag1 : 1;
    unsigned int flag2 : 1;
    unsigned int flag3 : 1;
    unsigned int flag4 : 1;
};

int main() {
    printf("Size of ordinary structure = %zu bytes\n",
           sizeof(struct OrdinaryFlags));

    printf("Size of bit-field structure = %zu bytes\n",
           sizeof(struct BitFieldFlags));

    return 0;
}
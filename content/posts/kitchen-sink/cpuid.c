#include <cpuid.h>
#include <stdio.h>
#include <string.h>

/* Print the CPU vendor string. */
int main(void)
{
    unsigned eax, ebx, ecx, edx;
    char vendor[13] = {0};

    if (!__get_cpuid(0, &eax, &ebx, &ecx, &edx))
        return 1;

    memcpy(vendor + 0, &ebx, 4);
    memcpy(vendor + 4, &edx, 4);
    memcpy(vendor + 8, &ecx, 4);
    puts(vendor);
    return 0;
}

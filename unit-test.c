#include <stdio.h>
#include <assert.h>

int extra2();

int main() {
    assert(extra2() == 42);
    printf("Test passed!");
    return 0;
}
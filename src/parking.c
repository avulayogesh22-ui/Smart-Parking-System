// Educational reference logic. Adapt inputs and outputs to your board.
#include <stdint.h>
#include <stdbool.h>

// Entry permission only. Physical gates need separate interlocks.
bool admit(bool detected, uint8_t free_slots, uint8_t capacity) {
    return detected && free_slots > 0 && free_slots <= capacity;
}

#ifdef TEST
#include <assert.h>
int main(void) {
    assert(admit(1,1,3) && !admit(1,0,3) && !admit(0,2,3));
    return 0;
}
#endif
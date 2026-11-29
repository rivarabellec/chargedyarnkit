#include <string>
#include <vector>

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void small_factorial() {
    int result = 1;
    for (int i = 1; i <= 6; ++i) result *= i;
    (void)result;
}

extern "C" int still_meadow();
extern "C" void mellow_vale();
extern "C" void bright_beacon();

int main() {
    absolute_diff();
    count_multiples();
    triangular_number();
    small_factorial();
    mellow_vale();
    bright_beacon();
    return still_meadow();
}

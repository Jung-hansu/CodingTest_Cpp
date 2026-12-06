#include <cstdio>
#include <algorithm>
using namespace std;

int main() {
    int N;
    int loses[20]{}, joys[20]{};
    int dp[100]{};

    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &loses[i]);
    }
    for (int i = 0; i < N; i++) {
        scanf("%d", &joys[i]);
    }

    for (int i = 0; i < N; i++) {
        for (int j = 99; j >= loses[i]; j--) {
            dp[j] = max(dp[j], dp[j - loses[i]] + joys[i]);
        }
    }

    printf("%d\n", dp[99]);
    return 0;
}
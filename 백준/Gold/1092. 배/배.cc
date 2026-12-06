#include <cstdio>
#include <vector>
#include <algorithm>
#include <bitset>
using namespace std;

int main() {
    int N, M;

    scanf("%d", &N);
    vector<int> crane(N);
    for (int &wLimit : crane) {
        scanf("%d", &wLimit);
    }

    scanf("%d", &M);
    vector<int> box(M);
    for (int &w : box) {
        scanf("%d", &w);
    }

    // 역순 정렬
    sort(crane.rbegin(), crane.rend());
    sort(box.rbegin(), box.rend());

    // 불가능한 경우 전처리
    if (crane[0] < box[0]) {
        printf("-1\n");
        return 0;
    }

    vector<int> pos(N);
    bitset<10'000> moved;
    int cnt = 0, time = 0;

    while (cnt < M) {
        for (int i = 0; i < N; i++) {
            while (pos[i] < M) {
                int j = pos[i]++;

                if (!moved[j] && crane[i] >= box[j]) {
                    moved.set(j);
                    cnt++;
                    break;
                }
            }
        }
        time++;
    }
    printf("%d\n", time);
    return 0;
}
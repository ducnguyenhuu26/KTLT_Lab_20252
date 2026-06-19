#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long R, H;
    int N;
    cin >> R >> H >> N;

    long long on = 0, inside = 0, outside = 0;

    bool found = false;
    long long bestX = 0, bestY = 0;

    long long R2 = R * R;

    for (int i = 0; i < N; i++) {
        long long x, y;
        cin >> x >> y;

        long long L = y * R2;
        long long P = H * (R2 - x * x);

        bool valid = false;

        if (L == P) {
            on++;
            valid = true;
        }
        else if (y >= 0 && L < P) {
            inside++;
            valid = true;
        }
        else {
            outside++;
        }

        if (valid) {
            if (!found ||
                y > bestY ||
                (y == bestY && x < bestX)) {
                found = true;
                bestX = x;
                bestY = y;
            }
        }
    }

    cout << on << ' ' << inside << ' ' << outside << '\n';

    if (found)
        cout << bestX << ' ' << bestY << '\n';
    else
        cout << -1 << '\n';

    return 0;
}

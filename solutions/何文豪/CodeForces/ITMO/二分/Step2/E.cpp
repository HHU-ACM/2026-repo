#include <bits/stdc++.h>

const double MAXN = 1e5 + 3.0;

void solve() {
    double c;
    std::cin >> c;

    double lo = 0.0, hi = MAXN, ans = 0.0;

    auto check = [&] (double mid) {
        return mid * mid + std::sqrt(mid) <= c;
    };

    for (int i=0; i<100; ++i) {
        double mid = lo + (hi - lo) / 2.0;
        if (check(mid)) {
            lo = mid;
            ans = mid;
        }
        else hi = mid;
    }

    std::cout << std::fixed << std::setprecision(15) << ans << '\n';
}

int main() {
    solve();
    return 0;
}
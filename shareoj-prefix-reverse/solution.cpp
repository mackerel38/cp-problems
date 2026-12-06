#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    if (!(std::cin >> n)) return 1;
    std::vector<int> p(n);
    std::vector<long long> a(n);
    for (int& x : p) std::cin >> x;
    for (long long& x : a) std::cin >> x;
    // Either reverse only the length-1 prefix at step P_1, or reverse the
    // prefix of length L at steps P_L and P_1. The latter needs
    // P_1 = max(P_1..P_L) and P_L = min(P_1..P_L).
    long long answer = a[0];
    int prefix_min = p[0];
    for (int i = 1; i < n && p[i] < p[0]; ++i) {
        if (p[i] < prefix_min) {
            prefix_min = p[i];
            answer = std::max(answer, 2 * a[i]);
        }
    }
    std::cout << answer << '\n';
}


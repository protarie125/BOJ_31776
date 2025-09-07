#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll N, T1, T2, T3;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> N;
  ll ans = 0;
  while (0 < (N--)) {
    cin >> T1 >> T2 >> T3;

    ll is_good = true;

    ll ct = 0;
    if (T1 != -1) {
      ++ct;
    }

    if (T2 != -1) {
      ++ct;

      if (T1 == -1) {
        is_good = false;
      } else if (T2 < T1) {
        is_good = false;
      }
    }

    if (T3 != -1) {
      ++ct;

      if (T1 == -1) {
        is_good = false;
      } else if (T3 < T1) {
        is_good = false;
      }

      if (T2 == -1) {
        is_good = false;
      } else if (T3 < T2) {
        is_good = false;
      }
    }

    if (ct == 0) {
      is_good = false;
    }

    if (is_good) ++ans;
  }

  cout << ans;

  return 0;
}

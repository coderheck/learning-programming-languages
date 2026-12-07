#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN = 10000000;
const int MAXP = 179424673; // p_{10^7}

bitset<MAXP + 1> is_comp;
ll a[MAXN + 1];

void precompute() {
    // Sang Eratosthenes chi danh dau cac boi le
    for (int i = 3; 1LL * i * i <= MAXP; i += 2) {
        if (!is_comp[i]) {
            for (int j = i * i; j <= MAXP; j += 2 * i) {
                is_comp[j] = 1;
            }
        }
    }

    int cnt = 1;
    a[1] = 5; // p_1 = 2 => 2^2 + 1 = 5
    for (int i = 3; i <= MAXP && cnt < MAXN; i += 2) {
        if (!is_comp[i]) {
            ++cnt;
            a[cnt] = 1LL * i * i + cnt;
        }
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    precompute();

    // Cach 1: Doc n (hoac nhieu truy van) va in a[n]
    // int n;
	// cin>>n;
    // while (cin >> n) {
    //     cout << a[n] << '\n';
    // }

    // Cach 2: In toan bo 10^7 so hang ra file (bo comment neu can xuat bang)
    ofstream fout("therule.txt");
    for (int i = 1; i <= MAXN; ++i) {
        fout << a[i] << ',';
    }

    return 0;
}

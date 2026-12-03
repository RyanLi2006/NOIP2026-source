#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

ifstream fin;
ofstream fout;

const int mod = 1e9 + 7;
const int N = 5010;
int n, p;
int arr[N];
map<string, int> mp;
vector<int> back;

int pow(int a, int b) {
    int ret = 1; 
    while (b) {
        if (b & 1)
            ret = ret * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ret;
}
int calu(int x, int l) {
    for (int i = x; i <= n && i < x + l; ++i) {
        back[i] = x;
    }
    for (int i = x; i >= 1 && i > x - l; --i) {
        back[i] = x;
    }
    int ret = 0;
    string s = "";
    for (int i = 1; i <= n; ++i) {
        ret += back[i];
        s += (char)(back[i] + '0');
    }
    if (mp.count(s)) return 0;
    mp[s] = ret;
    cout << s << " " << ret << endl;
    return pow(p, ret);
}
int dfs(int x, int l, int c) {
    int ret = calu(x, l);
    if (c >= 5) return ret;
    for (int i = 1; i <= n; ++i) {
        for (int l = 1; l <= n; ++l) {
            ret = (ret + dfs(i, l, c + 1)) % mod;
        }
    }
    return ret;
}

void specialA() {
    mp.clear();
    fin >> n >> p;
    for (int i = 1; i <= n; ++i) fin >> arr[i];
    int ans = 0, tmp = 0;
    string s = "";
    for (int i = 1; i <= n; ++i) {
        tmp += arr[i];
        s += (char)(arr[i] + '0');
    }
    ans += pow(p, tmp);
    mp[s] = ans;
    back.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        for (int l = 1; l <= n; ++l) {
            for (int i = 1; i <= n; ++i) {
                back[i] = arr[i];
            }
            ans = (ans + dfs(i, l, 1)) % mod;
        }
    }
    fout << ans << endl;
    cout << ans << endl;
}

signed main() {
    fin.open("bird.in");
    fout.open("bird.out");

    int c; fin >> c;
    int t; fin >> t;
    while (t--) {
        specialA();
    }

    fin.close();
    fout.close();
    return 0;
}
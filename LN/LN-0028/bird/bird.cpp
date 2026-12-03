#include <bits/stdc++.h>
#define MAXN (10)
using namespace std;
int C, T, N;
const long long mod = 1e9 + 7;
long long P;
int A[MAXN];
int arr[MAXN];
int ten[MAXN];
map <int, bool> mp;
long long Pow(long long a, int x) {
    long long res = 1;
    while(x) {
        if(x & 1) res = res * a % mod;
        a = a * a % mod;
        x >>= 1;
    }
    return res;
}
void Dfs(int num) {
    int a[MAXN], b[MAXN];
    for(int i=1;i<=N;i++) {
        a[i] = b[i] = num / ten[i];
        num -= num / ten[i] * ten[i];
    }
    for(int k=1;k<=N;k++) {
        for(int l=1;l<=k;l++) {
            for(int r=k;r<=N;r++) {
                int val = 0;
                for(int i=1;i<=N;i++) a[i] = b[i];
                for(int m=l;m<=r;m++) {
                    a[m] = k;
                }
                for(int i=1;i<=N;i++) {
                    val += ten[i] * a[i];
                }
                if(mp[val]) continue;
                //cout << val << '\n';
                mp[val] = 1;
                Dfs(val);
            }
        }
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> C >> T;
    while(T --) {
        mp.clear();
        cin >> N >> P;
        ten[N] = 1;
        int ed = 0;
        for(int i=N-1;i>=1;i--) {
            ten[i] = ten[i+1] * 10;
        }
        int num = 0;
        for(int i=1;i<=N;i++) {
            int p;
            cin >> p;
            num += p * ten[i];
            ed += ten[i] * N;
        }
        //cout << num << '\n';
        mp[num] = 1;
        Dfs(num);
        long long ans = 0;
        for(int i=0;i<=ed;i++) {
            int val = 0, n = i;
            if(!mp[i]) continue;
            //cout << i << " ";
            for(int j=1;j<=N;j++) {
                val += n / ten[j];
                n -= n / ten[j] * ten[j];
            }
            ans = (ans + Pow(P, val)) % mod;
        }
        cout << ans << '\n';
    }
    return 0;
}

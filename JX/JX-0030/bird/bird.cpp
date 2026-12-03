#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii piar<int,int>
const int N = 1;
const int INF = 0x3f3f3f3f;
const ll mod = 1e9 + 7;

int n, m, k, T, c;
ll a[N];


int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        ll sum = 1;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++){
            if(a[i] == 0) sum = sum * (n + 1) % mod;
            else sum =  sum * n % mod;
        }
        cout << sum << '\n';
    }
    return 0;
}

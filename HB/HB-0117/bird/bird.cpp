#include<bits/stdc++.h>
using namespace std;
#define int long long
#define R rem[n>=6?a[6]:0][n>=5?a[5]:0][n>=4?a[4]:0][n>=3?a[3]:0][n>=2?a[2]:0][a[1]]
const int N = 7, MOD = 1e9+7;
int n, p;
int a[N];
int ans;
bool rem[N][N][N][N][N][N];
int qpow(int a, int b){
    int t = a;
    a = 1;
    int i = 0;
    while(b){
		if(b>>i&1){
			a = (a*t)%MOD;
			b -= 1<<i;
		}
        t = (t*t)%MOD;
        i++;
    }
    return a;
}
void dfs(){
    if(R)return;
    R = true;
    int sum = 0;
    for(int i = 1; i <= n; i++){
        sum += a[i];
    }
    ans = (ans + qpow(p, sum))%MOD;
    int temp[N];
    memcpy(temp, a, sizeof a);
    for(int i = 1; i <= n; i++){
        for(int l = 1; l <= i; l++){
            for(int r = i; r <= n; r++){
                for(int j = l; j <= r; j++){
                    a[j] = i;
                }
                dfs();
                memcpy(a, temp, sizeof temp);
            }
        }
    }
    return;
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--){
        ans = 0;
        memset(rem, 0, sizeof rem);
        cin >> n >> p;
        for(int i = 1; i <= n; i++)cin >> a[i];
        dfs();
        cout << ans << '\n';
    }
}

#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e3 + 10,M = 1e6 + 10,mod = 1e9 + 7;

int n,p,a[N],b[8],t[M],sum,f[20][400][20],s[N];

int fpow(int x,int y){
    int ans = 1;
    while(y){
        if(y & 1) ans = ans * x % mod;
        x = x * x % mod,y >>= 1;
    }
    return ans;
}

void solve1(){
    int s = fpow(n + 1,n),ans = 0;
        //cout << s << '\n';
        for(int i = 0;i < s;i ++){
            int x = i;
            for(int j = n;j >= 1;j --) b[j] = x % (n + 1),x /= (n + 1);
            int flag = 1;
            for(int j = 1;j <= n;j ++){
                for(int k = j + 1;k <= n;k ++){
                    if(b[j] == 0 && b[k] == 0) continue;
                    if(b[j] == 0 && b[k] <= j){
                        flag = 0;break;
                    }else if(b[k] == 0 && b[j] >= k){
                        flag = 0;break;
                    }else if(b[k] <= j && k <= b[j]){
                        flag = 0;break;
                    }
                }
                if(flag == 0) break;
            }
            if(flag){
				//for(int i = 1;i <= n;i ++) cout << b[i] << ' ';cout << '\n';
                int sum = 0,cnt = 0;
                for(int j = 1;j <= n;j ++){
                   int num = (b[j] == 0 ? a[j] : b[j]);
                   cnt += num,sum = sum * (n + 1) + num;
                }
                if(!t[sum]) t[sum] = 1,ans = (ans + fpow(p,cnt)) % mod;
            }
        }cout << ans << '\n';
}

void solve2(){
	memset(f,0,sizeof(f));memset(s,0,sizeof(s));
    f[0][0][0] = 1;
    for(int i = 1;i <= n;i ++){
        for(int j = 1;j <= n * n;j ++){
            for(int k = 1;k <= j;k ++){
                for(int l = 0;l <= k;l ++){
                    f[i][j][k] = (f[i][j][k] + f[i - 1][j - k][l]) % mod;
                }//cout << i << ' ' << j << ' ' << k << ' ' << f[i][j][k] << '\n';
            }
        }
    }
    int ans = 0;
    for(int j = 1;j <= n * n;j ++){
            for(int k = 1;k <= n;k ++){//cout << n << ' ' << j << ' ' << k << ' ' << f[n][j][k] << '\n';
                s[j] = (s[j] + f[n][j][k]) % mod;
            }
            cout << j << ' ' << s[j] << '\n';
            ans = (ans + s[j] * fpow(p,j) % mod) % mod;
        }
        cout << ans << '\n';

}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	//cout << fpow(5,6);
    int c,T;cin >> c >> T;
    while(T --){
        memset(t,0,sizeof(t));
        cin >> n >> p;
        for(int i = 1;i <= n;i ++){
            cin >> a[i];
        }
        solve1();
    }

    return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5000,M = 6,Mod = 1e9 + 7;
int c,t,n,p,a[N + 5],sum;
bool vis[M + 5],ans[120000];

int qpow(int a,int x){
    if(x == 0)
        return 1;
    if(x == 1)
        return a;
    int half = qpow(a,x / 2);
    if(x & 1)
        return half * half % Mod * a % Mod;
    else
        return half * half % Mod;
}

int w(int x,int g){
    return x / (int)pow(n + 1,n - g) % (n + 1);
}

void dfs(int x,int val){
  //  cout << x << " " << val << "\n";
    if(x == n + 1){
        int tmp = val,add = 0;
        for(int i = 1;i <= n;i++){
            add += val % (n + 1);
            val /= (n + 1); 
        }
     //   cout << tmp << "!" << add << "\n";
        if(ans[tmp] == false){
            sum = (sum + qpow(p,add)) % Mod;
            ans[tmp] = true;
        }
        return ;
    }
    for(int i = 1;i <= n;i++){
        if(vis[i])
            continue;
        vis[i] = true;
        dfs(x + 1,val);
        for(int j = 1;j <= i;j++){
            for(int k = i;k <= n;k++){
                int ttt = val;
                for(int l = j;l <= k;l++){
                    ttt += (i - w(val,l)) * pow(n + 1,n - l);
                }
          //      cout << val << " " << ttt << "\n";
                dfs(x + 1,ttt);
            }
        }
        vis[i] = false;
    }
}
void sol(){
    cin >> n >> p;
    int ttt = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        ttt = ttt * (n + 1) + a[i];
    }
    if(n <= 6){
        dfs(1,ttt);
    }
    cout << sum << "\n";
    sum = 0;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        sol();
        memset(ans,false,sizeof(ans));
    }
    return 0;
}
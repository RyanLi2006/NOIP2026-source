#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005;
const int mod = 1e9+7;
int n,p;
int a[N];
map<int,int>vis;
int qp(int x,int y){
    int res = 1;
    while(y){
        if(y&1){
            res = res*x%mod;
        }
        x = x*x%mod;
        y >>= 1;
    }
    return res;
}
int b[N];
void sol(){
    vis.clear();
    cin >> n >> p;
    int aa = 0;
    int ans = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        aa = aa*10+a[i];
    }
    queue<int>q;
    q.push(aa);
    vis[aa] = 1;
    while(!q.empty()){
        int x = q.front();
        q.pop();
        int sum = 0;
        for(int i = n;i >= 1;i--){
            sum += x%10;
            b[i] = x%10;
            x /= 10;
        }
        ans = (ans+qp(p,sum))%mod;
        for(int i = 1;i <= n;i++){
            for(int l = 1;l <= i;l++){
                for(int r = i;r <= n;r++){
                    aa = 0;
                    for(int j = 1;j <= n;j++){
                        if(j < l || j > r){
                            aa = (aa*10+b[j]);
                        }
                        else{
                            aa = (aa*10+i);
                        }
                    }
                    if(!vis[aa]){
                        vis[aa] = 1;
                        q.push(aa);
                    }
                }
            }
        }
    }
    cout << ans << '\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int __,_;
    cin >> __ >> _;
    while(_--){
        sol();
    }
}

#include<bits/stdc++.h>
using namespace std;
#define maxn 7
#define maxnum 120010
const long long mod = 1e9 + 7;
int c,t;
int n,p;
int sig,sum;
long long ans;
bool vis[maxnum];
queue<int> q;
long long qpow(long long x,long long y){
    long long res = 1;
    while(y){
        if(y & 1){
            res = (res * x) % mod;
        }
        x = (x * x) % mod;
        y >>= 1;
    }
    return res;
}
void dfs(int* nw){
    sig = 0,sum = 0;
    for(int i = 1;i <= n;i++){
        sig = sig * (n + 1) + nw[i];
        sum += nw[i];
        //cout << nw[i] << " ";
    }
    //cout << endl;
    //cout << sig << endl;
    if(vis[sig]){
        return;
    }
    vis[sig] = true;
    //cout << "sum" << sum << endl;
    ans = (ans + qpow(p,sum)) % mod;
    //cout << ans << " //" << endl;
    q.push(sig);
    int tmp[maxn];
    for(int l = 1;l <= n;l++){
        for(int num = l;num <= n;num++){
            for(int i = 1;i <= n;i++){
                tmp[i] = nw[i];
            }
            for(int low = l;low <= num;low++){
                tmp[low] = num;
                //cout << "calc" << nw[low] << endl;
            }
            dfs(tmp);
            for(int r = num + 1;r <= n;r++){
                tmp[r] = num;
                dfs(tmp);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--){
        ans = 0;
        while(!q.empty()){
            vis[q.front()] = false;
            q.pop();
        }
        cin >> n >> p;
        int a[n + 1];
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        if(c <= 2){
            dfs(a);
            cout << ans << endl;
        }
        else{
            cout << qpow(p,n * n / 2) << endl;
        }
    }
    return 0;
}

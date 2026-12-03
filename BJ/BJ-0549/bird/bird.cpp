#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,n,P,ans;
const int MOD = 1e9+7;
int a[5005],p[5005],b[5005],col[5005];
bool vis[5005];
int fast_pow(int a,int b){
    int res = 1;
    while(b){
        if(b&1){
            res = res*a%MOD;
        }
        b>>=1;
        a = a*a%MOD;
    }
    return res;
}
bool check(){
    for(int i=1;i<=n;i++){
        p[i] = i;
    }
    do{
        for(int i=1;i<=n;i++){
            col[i] = a[i];
        }
        for(int i=1;i<=n;i++){
            if(col[p[i]]==b[p[i]]){
                continue;
            }
            if(!b[p[i]] && col[p[i]]){
                break;
            }
            int l = p[i],r = b[p[i]];
            if(l>r){
                swap(l,r);
            }
            for(int j=l;j<=r;j++){
                col[j] = b[p[i]];
            }
        }
        bool flag = 0;
        for(int i=1;i<=n;i++){
            if(col[i]!=b[i]){
                flag = 1;
                break;
            }
        }
        if(!flag){
            return 1;
        }
    }while(next_permutation(p+1,p+n+1));
    return 0;
}
void dfs(int x){
    if(x==n+1){
        if(check()){
            int s = 0;
            for(int i=1;i<=n;i++){
                s+=b[i];
            }
            ans = (ans+fast_pow(P,s))%MOD;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        if(vis[i]){
            b[x] = i;
            dfs(x+1);
            b[x] = 0;
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> P;
        ans = 0;
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++){
            cin >> a[i];
            vis[a[i]] = 1;
            vis[i] = 1;
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}


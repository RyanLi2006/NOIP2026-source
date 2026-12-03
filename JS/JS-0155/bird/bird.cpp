#include<bits/stdc++.h>
using namespace std;
const int p = 1e9 + 7;
const int N = 5e3 + 5;
const int M = 5e6 + 5;
long long ksm(long long a,long long b){
    long long ans = 1;
    while(b){
        if(b&1)(ans*=a)%=p;
        (a*=a)%=p;
        b/=2;
    }
    return ans;
}
long long c,t,n,k,a[N],ans,u[N],jm,s,v[N];
int vis[M];
void tj(long long kt){
    s = 0;
    for(int i = 1;i<=n;i++){
        s += (kt%10);
        kt/=10;
    }
    //cout<<s<<endl;
    (ans += ksm(k,s))%=p;
    return ;
}
void solve(){
    cin>>n>>k;
    jm = 0;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
        jm = jm*10+a[i];
    }
    ans = 0;
    tj(jm);
    memset(vis,0,sizeof(vis));
    vis[jm] = 1;
    queue<long long>q;q.push(jm);
    while(!q.empty()){
        long long ujm = q.front();q.pop();
        //cout<<ujm<<endl;
        for(int i = n;i>=1;i--){
            u[i] = ujm%10;
            ujm/=10;
        }
        for(int i = 1;i<=n;i++){
            for(int l = 1;l<=i;l++){
                for(int r = i;r<=n;r++){
                    for(int j = 1;j<=n;j++){
                        v[j] = u[j];
                        if(l<=j&&j<=r)v[j] = i;
                    }
                    jm = 0;
                    for(int j = 1;j<=n;j++){
                        jm = jm*10+v[j];
                    }
                    if(!vis[jm]){
                        tj(jm);
                        q.push(jm);
                        vis[jm] = 1;
                    }

                }
            }
        }
    }
    cout<<ans<<'\n';
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}

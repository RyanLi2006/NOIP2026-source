#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p,a[5010],b[5010];
long long res;
set<__int128>st;
long long qpow(long long x,long long y){
    long long res=1;
    for(x%=mod;y;y>>=1,x=x*x%mod)
        if(y&1)
            res=res*x%mod;
    return res;
}
void dfs(int now,__int128 hsh){
    if(now==n+1){
        if(st.count(hsh))return;
        else{
            st.insert(hsh);
            int w=0;
            for(int i=1;i<=n;i++)
                w+=(b[i]?b[i]:a[i]);
            (res+=qpow(p,w))%=mod;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        b[now]=i;
        bool flg=0;
        if(b[now])
            for(int j=1;j<now;j++){
                if(b[j]&&b[now]<=j&&b[j]>=now){
                    flg=1;
                    break;
                }else if(!b[j]&&(j-i)*(j-now)<=0){
                    flg=1;
                    break;
                }
            }
        else
            for(int j=1;j<now;j++)
                if(b[j]&&(now-b[j])*(now-j)<=0){
                    flg=1;
                    break;
                }
        if(!flg)
            dfs(now+1,(hsh<<5)|(i?i:a[now]));
    }
}
void solve(){
    res=0;
    st.clear();
    cin>>n>>p;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    dfs(1,0);
    cout<<res<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int cid,T;for(cin>>cid>>T;T;T--)solve();
    return 0;
}
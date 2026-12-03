#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
int c,T,n,p;
ll ans;
int a[5010];
map<string,bool> mp;
int qpow(int x,int pp){
    int cnt=1;
    while(pp){
        if(pp&1) cnt=1ll*cnt*x%mod;
        x=1ll*x*x%mod;
        pp>>=1;
    }
    return cnt;
}
void dfs(string&s){
    int sum=0;
    for(int i=1;i<=n;i++)
        sum+=s[i]-'0';
    ans+=qpow(p,sum);
    ans%=mod;
    mp[s]=1;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                string s1=s;
                for(int k=l;k<=r;k++)
                    s1[k]=i+'0';
                if(mp[s1]==0){
                    dfs(s1);
                    // cout<<s1<<'\n';
                }
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        ans=0;
        mp.clear();
        string s="0";
        for(int i=1;i<=n;i++)
            s+=a[i]+'0';
        dfs(s);
        cout<<ans<<'\n';
    }
    return 0;
}
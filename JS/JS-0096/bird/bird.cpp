#include<bits/stdc++.h>
#define MAXN 5005
using namespace std;
const int mod=1e9+7;
int c,t;
long long n,p;
int a[MAXN];
map<string,bool> mp;
long long ans;
long long qpow(long long base,long long x){
    long long sum=1;
    while (x){
        if (x&1){
            sum=sum*base%mod;
        }
        base=base*base%mod;
        x/=2;
    }
    return sum;
}
void cal(string s){
    int tmp=0;
    for (int i=1;i<=n;i++){
        tmp+=s[i]-'0';
    }
    ans=(ans+qpow(p,tmp))%mod;
    return;
}
void dfs(string s){
    for (int i=1;i<=n;i++){
        for (int l=1;l<=i;l++){
            for (int r=i;r<=n;r++){
                string ns=s;
                for (int j=l;j<=r;j++){
                    ns[j]=i+'0';
                }
                if (!mp[ns]){
                    mp[ns]=1;
                    cal(ns);
                    dfs(ns);
                }
            }
        }
    }
    return;
}
int main(){
    cin.tie(0),cout.tie(0);
    ios::sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while (t--){
        ans=0;
        mp.clear();
        cin>>n>>p;
        string s=" ";
        for (int i=1;i<=n;i++){
            cin>>a[i];
            s+=a[i]+'0';
        }
        mp[s]=1;
        cal(s);
        dfs(s);
        cout<<ans<<'\n';
    }

    return 0;

}

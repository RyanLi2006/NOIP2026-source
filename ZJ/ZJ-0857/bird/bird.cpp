#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[20];
int pw[405];
int ans=0;
#define ull unsigned long long
unordered_map<ull,bool>mp;
unordered_map<ull,bool>mp2;
const int mod=1e9+7;
void solve(int r){
    int b[20];
    ull x=0;int S=0;
    for(int i=1;i<=n;i++)x=x*17+a[i],S+=a[i],b[i]=a[i];
    if(mp[x] == 1){return ;}
    // cout<<"Keep";
    mp[x]=1;
    ans+=pw[S];ans%=mod;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=i;k<=n;k++){
                
                for(int p=j;p<=k;p++){
                    a[p]=i;
                }
                solve(r+1);

                for(int p=1;p<=n;p++)a[p]=b[p];
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        mp.clear();
        mp2.clear();
        int p;cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        pw[0]=1;
        for(int i=1;i<=400;i++)pw[i]=pw[i-1]*p%mod;
        solve(0);
        cout<<ans<<'\n';
    }
}
/*
0 1
3 1
3 2 1
*/
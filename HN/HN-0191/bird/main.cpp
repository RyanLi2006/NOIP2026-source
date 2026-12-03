#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
int c,t;
ll ksm(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1){
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        vector<int> a(n+1);
        for(int i=1;i<=n;i++)cin>>a[i];
    }
    return 0;
}


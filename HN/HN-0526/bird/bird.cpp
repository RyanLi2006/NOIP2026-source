#include<bits/stdc++.h>
#define int long long
const int MAXN=5005,mod=1e9+7;
using namespace std;
int c,T;
int n,p,a[MAXN],s;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        s=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s*=n;
            s%=mod;
        }
        if(p==1){
            cout<<s<<"\n";
            continue;
        }
    }
    return 0;
}
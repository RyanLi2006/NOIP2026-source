#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        int d=a-b,ans=0;
        for(int m=1;m*m<=d;m++){
            if(d%m==0){
                int k=d/m;
                int q=(b+k-1)/k;
                int p=q+m;
                int t=p*q*k;
                if(!ans||t<ans) ans=t;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}

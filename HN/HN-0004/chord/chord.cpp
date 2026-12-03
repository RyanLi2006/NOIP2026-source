#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int kmaxn=1e5+10;
int idT,T;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>idT>>T;
    while(T--){
        int a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        int t=b-a;
        if(!t){
            cout<<a<<"\n";continue;
        }
        int ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=t;i++){
            if(t%i)continue;
            int v=i;
            int A=(a+v-1)/v*v,B=b+(A-a);
            ans=min(ans,A*B/__gcd(A,B));
            v=t/i;
            A=(a+v-1)/v*v,B=b+(A-a);
            ans=min(ans,A*B/__gcd(A,B));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
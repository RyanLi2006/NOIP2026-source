#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18;
int c,t,a,b;

int solve(int x){
    int p=((a-1)/x+1)*x,q=b+((a-1)/x+1)*x-a;
    return p*q/x;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        int d,ans=INF;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<'\n';
        }else{
            d=b-a;
            for(int i=1;i*i<=d;i++){
                if(d%i!=0){
                    continue;
                }
                ans=min({ans,solve(i),solve(d/i)});
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
/*a,b  a-b

a-b 10^9
gcd

*/
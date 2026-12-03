#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
int solve(int i){
    int x=i*(int)(ceil(b*1.0/i))-b;
    return (a+x)*(b+x)/__gcd(a+x,b+x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b) cout<<a<<"\n";
        else{
            if(a>b) swap(a,b);
            int tmp=b-a,ans=a*b/__gcd(a,b);
            for(int i=1;i*i<=tmp;i++){
                if(tmp%i) continue;
                ans=min(ans,solve(i));
                ans=min(ans,solve(tmp/i));
            }
            cout<<ans<<"\n";
        }
    }
}
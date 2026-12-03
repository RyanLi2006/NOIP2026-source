#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,tmp,ans;
long long solve(long long d){
    long long n=0;
    if(b%d==0)n=b/d;
    else n=b/d+1;
    return d*n*n+tmp*n;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=1e18;
        cin>>a>>b;
        if(a==b){cout<<a<<"\n";continue;}
        if(a<b)swap(a,b);
        tmp=a-b;
        for(long long i=1;i<=sqrt(tmp);i++){
            if(tmp%i==0){
                ans=min(ans,solve(i));
                ans=min(ans,solve(tmp/i));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=16){
        while(t--){
            cin>>a>>b;
            if(a<b) swap(a,b);
            long long cnt=a-b;
            long long ans=a*b;
            long long sum=(a/cnt+1)*cnt;
            ans=min(ans,sum*(sum-a+b)/cnt);
            cout<<ans<<'\n';
        }
        return 0;
    }
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        if(a-b==1){
            cout<<1LL*a*b<<'\n';
            continue;
        }
        long long ans=1e18;
        for(int i=a;i<2*a-b;i++){
           int c=b+i-a;
            ans=min(ans,1LL*i*c/__gcd(i,c));
        }
        cout<<ans<<'\n';
    }
    return 0;
}

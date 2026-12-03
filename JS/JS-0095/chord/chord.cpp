#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,ix,f[4095],ans,x;
long long gcd(long long a,long long b){return (b?gcd(b,a%b):a);}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b,d=max(a-b,b-a),ix=0,ans=2e18;
        if(!d){cout<<a<<"\n";continue;}
        for(int i=1;i<=d/i;i++)if(!(d%i))f[++ix]=i,f[++ix]=d/i;
        for(int i=1;i<=ix;i++)x=f[i]-((a-1)%f[i]+1),ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
        cout<<ans<<"\n";
    }return 0;
}

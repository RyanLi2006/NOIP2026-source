#include<bits/stdc++.h>
using namespace std;
int a,b,c,t,d,k;long long ans;
long long lcm(int x,int y){
    return 1ll*x*y/__gcd(x,y);
}int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b,d=abs(a-b),ans=1ll*a*b,k=0;
        vector<int> v;if(a<b)swap(a,b);
        if(d==0){cout<<a<<"\n";continue;}
        if(d==1){cout<<1ll*a*b<<"\n";continue;}
        k=b/d*d+(b%d!=0?d:0);
        for(int i=1;i*i<=k;i++)
            if(k%i==0)v.push_back(i),v.push_back(k/i);
        for(int x:v)if(x>=b)ans=min(ans,lcm(a+(x-b),x));
        cout<<ans<<"\n";
    }
}
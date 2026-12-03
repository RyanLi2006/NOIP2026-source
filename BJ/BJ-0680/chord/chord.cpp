#include<bits/stdc++.h>
using namespace std;
long long a,b,d,m,n,p,q,ans;
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        d=b-a;ans=1e18;
        if(d==0){cout<<a<<endl;continue;}
        for(int i=1;i<=sqrt(d);i++){
            if(d%i==0){
                m=i;n=d/i;
                if(a%m==0) p=a;
                else p=a+m-a%m;
                if(b%m==0) q=b;
                else q=b+m-b%m;
                ans=min(ans,p*q/__gcd(p,q));
                if(a%n==0) p=a;
                else p=a+n-a%n;
                if(b%n==0) q=b;
                else q=b+n-b%n;
                ans=min(ans,p*q/__gcd(p,q));
            }
        }
        cout<<ans<<endl;
    }
}
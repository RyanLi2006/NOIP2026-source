#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long LL;
int c,T;

LL gcd(LL a,LL b){
    if(b!=0) return gcd(b,a%b);
    return a;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
     LL x,y;
     LL a,b,x0=0;
     LL ans=0;
     bool flag=0;
     cin>>x>>y;
     a=min(x,y),b=max(x,y);
     if(a==b) flag=1;
     for(int i=0;i<=b-a;i++){
        if((b-a)%(a+i)==0){
            x0=i;
            break;
        }
     }
     ans=b+x0;
     if(!flag && !x0){
        ans=b/gcd(a,b)*a;
     }
     cout<<ans<<endl;
    }

    return 0;
}

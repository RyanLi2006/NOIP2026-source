#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a1,long long b1){
    if(b1==0) return a1;
    return gcd(b1,a1%b1);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        long long d=gcd(max(a,b),min(a,b));
        if((a-b)==1){
            cout<<a*b<<endl;
        }
        else if(a<=1000&&b<=1000){
            int a1=a/d; int b1=b/d;
            long long gb=a1*b1*d;
            long long ans=gb;
            for(long long i=1;i<=(gb-max(a,b));i++){
                long long kk1=gcd(max(a,b)+i,min(a,b)+i);
                ans=min(ans,(max(a,b)+i)*(min(a,b)+i)/kk1);
            }
            cout<<ans<<endl;
        }
        else{
            long long maxn1=max(a,b);
            long long minn1=min(a,b);
            long long cha=maxn1-minn1;
            if(cha==0){
                cout<<maxn1<<endl; continue;
            }
            long long ans=maxn1*minn1;
            long long kk1=minn1/cha;
            if(minn1%cha!=0) kk1++;
            ans=min(ans,kk1*(kk1+1)*cha);
            cout<<ans<<endl;
        }
    }
    return 0;
}

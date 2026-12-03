#include<bits/stdc++.h>
using namespace std;
long long _,n;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>_>>n;
    for(long long i=1;i<=n;i++){
        long long a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b||a==1){
            cout<<b<<endl;
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        long long k=abs(a-b);
        long long o=(a/k)+1;
        k*=o;
        //cout<<"o:"<<o<<"  k:"<<k<<endl;
        //cout<<"a0:"<<a<<"  b0:"<<b<<endl;
        long long p=(b/a)-1,b0=b;
        //cout<<p<<endl;
        long long c=k-a;
        a+=c,b+=c;
        //cout<<"a1:"<<a<<"  b1:"<<b<<endl;
        long long x=__gcd(a,b);
        long long wpc=a*b/x;
        a/=p,b/=p;
        long long ans=a*(p+1);
        if(ans<b0){
        //cout<<"a:"<<a<<"  b:"<<b<<"  c:"<<c<<"  x:"<<x<<endl;
        cout<<wpc<<endl;
        continue;
        }
        cout<<ans<<endl;
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long n,long long m){
    if(m==0) return n;
    else return gcd(m,n%m);
}
long long lcm(long long n,long long m){
    long long x=n*m;
    if(x==max(n,m)) return x;
    long long gg=gcd(n,m);
    x/=gg;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long ans=0;
        long long g=gcd(a,b);
        ans=lcm(a,b);
        for(int i=a,j=b;min(i,j)<=max(a,b);i++,j++){
            long long c=lcm(i,j);
            if(c<ans) ans=c;
            if(c==i||c==j) break;
            //cout<<i<<' '<<j<<' '<<c<<' '<<endl;

        }
        cout<<ans<<endl;
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
long long t,n,m,n2,m2,k,u,mi;
void zhi(long long shu){
    if(n%shu==0) u=0;
    else u=shu-n%shu;
    n2=n+u,m2=m+u;
    mi=min(mi,n2*m2/__gcd(n2,m2));
    return;
}
int main(  ){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>t;
    while(t--){
        cin>>n>>m;
        if(n>m) swap(n,m);
        k=m-n;
        mi=n*m/__gcd(n,m);
        for(long long i=1;i*i<=k;i++){
            if(k%i==0){
                zhi(i);
                zhi(k/i);
            }
        }
        cout<<mi<<"\n";
    }
    return 0;
}
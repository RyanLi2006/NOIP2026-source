#include <bits/stdc++.h>
using namespace std;

long long qgcd(long long x,long long y){
    if (y==0) return x;
    return qgcd(y,x%y);
}
long long solve(long long x,long long y,long long p){
    x=((x-1)/p+1)*p;
    y=((y-1)/p+1)*p;
    return x*y/qgcd(x,y);
}
void work(){
    long long a,b;
    cin>>a>>b;
    long long tx=abs(a-b);
    long long ans=a*b/qgcd(a,b);
    for(int i=1;i*i<=tx;i++){
        if (tx%i==0){
            ans=min(ans,solve(a,b,i));
            ans=min(ans,solve(a,b,tx/i));
        }
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--) work();
    return 0;
}
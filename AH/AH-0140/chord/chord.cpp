#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
long long a,b,m,ans;
long long gcd(long long x,long long y){
    long long r=x%y;
    while(r){
        x=y;
        y=r;
        r=x%y;
    }
    return y;
}
long long solve(long long u,long long v,long long w){
    if(u%w){
        long long x=(u/w+1)*w,y=x-u;
        v+=y;
        return x/gcd(x,v)*v;
    } else {
        return u/gcd(u,v)*v;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        ans=3000000000000000000;
        cin>>a>>b;
        if(a>b) swap(a,b);
        m=b-a;
        if(m==0){
            cout<<b<<endl;
            continue;
        }
        for(long long i=1;i*i<=m;i++){
            if(m%i) continue;
            long long x=i,y=m/i;
            ans=min(ans,solve(a,b,x));
            ans=min(ans,solve(a,b,y));
        }
        cout<<ans<<endl;
    }
    return 0;
}

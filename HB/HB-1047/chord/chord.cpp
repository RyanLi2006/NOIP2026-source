#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int x,int y){
    if(x==0)return y;
    return gcd(y%x,x);
}
bool prime(int x){
    if(x<2)return 0;
    for(int i=2;i*i<=x;i++)if(x%i==0)return 0;
    return 1;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==1){cout<<b<<'\n';continue;}
        if(b-a==1){cout<<a*b<<'\n';continue;}
        if(prime(b-a)){cout<<(b-a)*2<<'\n';continue;}
        int minn=LLONG_MAX;
        for(int d=0;d<=b-a;d++)minn=min(minn,(a+d)*(b+d)/gcd(a+d,b+d));
        cout<<minn<<'\n';
    }
    return 0;
}

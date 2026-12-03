#include <bits/stdc++.h>
using namespace std;
int c,t;
long long ans=0;
long long my_gcd(long long h,long long q){
    while(q!=0){
        long long ss=q;
        q=h%q;
        h=ss;
    }
    return h;
}
long long fun(long long x,long long y){
    long long res=x/my_gcd(x,y)*y;
    return res;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        ans=0;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        ans=a*b;
        if(a-b==1){
            cout<<ans<<'\n';
            continue;
        }
        long long n=max(a-b,(long long)10000);
        for(long long i=1;i<=n;i++){
            long long x=a+i;
            long long y=b+i;
            ans=min(ans,fun(x,y));
//            cout<<ans<<'\n';
        }
        cout<<ans<<'\n';
    }
    return 0;
}

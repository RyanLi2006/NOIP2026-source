#include<iostream>
using namespace std;
int cid,T,a,b;
long long check(int x){
    int t=(a+x-1)/x*x;
    return (long long)t*(t+b)/x;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>cid>>T;
    while(T--){
        cin>>a>>b;
        long long ans=(long long)a*b;
        if(a>b)swap(a,b);
        b-=a;
        if(b==0){cout<<a<<'\n';continue;}
        for(int i=1;i*i<=b;++i)if(b%i==0){
            ans=min(ans,check(i));
            ans=min(ans,check(b/i));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
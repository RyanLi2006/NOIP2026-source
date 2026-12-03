#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,T,a,b,ans;
bool prime(int x){
    for(int i=2;i<=sqrt(x);i++){
        if(!(x%i)) return 0;
    }
    return 1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>cc>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b-a==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        if(prime(b-a)){
            for(int i=1;;i++){
                if((b-a)*i>=a) {
                    cout<<b+((b-a)*i-a)<<'\n';
                    break;
                }
            }
        }else{
            ans=1e18;
            for(int i=1;i<=sqrt(b-a);i++){
                if((b-a)%i!=0) continue;
                int k=0;
                if(i!=1){
                    k=a/i;
                    if(i*k<a) k++;
                    ans=min(ans,(i*k)*(b+i*k-a)/__gcd(i*k,b+i*k-a));
                }
                int j=(b-a)/i;
                if(j==i) continue;
                k=a/j;
                if(j*k<a) k++;
                ans=min(ans,(j*k)*(b+j*k-a)/__gcd(j*k,b+j*k-a));
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
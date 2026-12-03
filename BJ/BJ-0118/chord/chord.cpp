#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,ans;
long long gcd(long long a,long long b){
    return b==0?a:gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==gcd(a,b)){
            cout<<b<<"\n";
            continue;
        }
        ans=a*b/gcd(a,b);
        long long z=b-a;
        long long x=z-(a%z);
        for(int i=1;i<=min(x,1ll*1000005);i++){
            ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
        }
        ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
        cout<<ans<<"\n";
    }
    return 0;
}

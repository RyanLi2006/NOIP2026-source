# include <bits/stdc++.h>
using namespace std;
long long a,b,t,ans=LONG_MAX;
int c,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        ans=LONG_MAX;
        cin>>a>>b;
        long long f=__gcd(a,b);
        long long l=min(100000ll,a/f*b-max(a,b));
        for(int i=0; i<=100000ll; i++){
            t=__gcd((a+i),(b+i));
            t=(a+i)/t*(b+i);
            ans=min(ans,t);
        }
        cout<<ans<<"\n";
    }
    return 0;
}

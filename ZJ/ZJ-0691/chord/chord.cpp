#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,d,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ans=0x3f3f3f3f3f3f3f3fll;
        d=b-a;
        if(a>d){
            if(d%2==0){
                a=(a+d/2-1)/(d/2)*(d/2);
                b=a+d;
                ans=a*b/__gcd(a,b);
            }
            a=(a+d-1)/d*d;
            b=a+d;
            cout<<min(a*b/__gcd(a,b),ans)<<"\n";
            continue;
        }
        for(long long i=1;i*i<=d;i++){
            if(d%i)continue;
            if(i>=a)ans=min(ans,i);
            if(d/i>=a)ans=min(ans,d/i);
        }
        cout<<ans+d<<"\n";
    }
}

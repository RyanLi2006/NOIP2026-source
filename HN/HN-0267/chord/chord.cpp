#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans,h,k,d;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b)cout<<a<<'\n';
        else{
            if(a>b)swap(a,b);
            if(b%a==0||a==1)cout<<b<<'\n';
            else if(b-a==1)cout<<a*b<<'\n';
            else{
                ans=a*b/__gcd(a,b);
                h=b-a;
                k=h/a;
                if(h<a){
                    d=h-a%h;
                    ans=min(ans,(b+d)/__gcd(a+d,b+d)*(a+d));
                    cout<<ans<<'\n';
                    continue;
                }
                for(int j=k;j>=1;j--){
                    d=h/j;
                    d-=a;
                    if((d+b)%(a+d)==0){
                        ans=b+d;
                        break;
                    }
                }
                cout<<ans<<'\n';
            }
        }
    }
    return 0;
}

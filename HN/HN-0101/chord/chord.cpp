#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define gcd __gcd
const ll inf=1e18+7;
ll C,T,a,b,c,t,k;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b){
            c=a;
            a=b;
            b=c;
        }
        t=b-a;
        if(gcd(a,b)==a){
            cout<<b<<endl;
        }
        else{
            if(a<t){
                for(ll i=sqrt(t);i>=1;i--){
                    if(t%i==0&&a<=t/i){
                        cout<<t/i*(i+1)<<endl;
                        break;
                    }
                }
            }
            else{
                k=(a+t-1)/t+1;
                cout<<k*(k-1)*t<<endl;
            }
        }
    }
    return 0;
}

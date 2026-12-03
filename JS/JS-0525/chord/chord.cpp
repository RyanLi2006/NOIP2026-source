#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
ll a,b,c,t;
ll gcd(ll a,ll b){
    if(a%b==0) return b;
    return gcd(b,a%b);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(b>a) swap(a,b);
        if(b==1){
            cout<<a<<endl;
            continue;
        }
        if(b==a){
            cout<<a<<endl;
            continue;
        }
        if(a-b>=b){
            ll b2;
            for(ll i=1;i<=1e9;i++){
                b2=b+i;
                if((a-b)%b2==0){
                    cout<<b2+a-b<<endl;
                    break;
                }
            }

            //cout<<2*a-2*b<<endl;
            continue;
        }
        if(a-b<b){
     /*       if(gcd(a,b)==1){
                cout<<a*b<<endl;
            }*/
            ll b2;
            for(ll i=0;i<=1e9;i++){
                b2=b+i;
                if(b2%(a-b)==0){                  
                    cout<<b2*(a+i)/(a+b)<<endl;
                    break;
                }
            }

        }
    }
}
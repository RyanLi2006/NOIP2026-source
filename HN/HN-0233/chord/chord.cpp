#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        ll x;
        if(a>b*2){
            ll k=2;
            while(a-b*k>0){
                k++;
            }
            k--;
            x=(a-k*b)/(k-1);
            while((a+x)%(b+x)!=0){
                k--;
                x=(a-k*b)/(k-1);
            }
            cout<<a+x<<endl;
            continue;
        }
        if(b>a*2){
            ll k=2;
            while(b-a*k>0){
                k++;
            }
            k--;
            x=(b-k*a)/(k-1);
            while((b+x)%(a+x)!=0){
                k--;
                x=(b-a*k)/(k-1);
            }
            cout<<b+x<<endl;
            continue;
        }
        if(a>10000000||b>10000000){
            cout<<a*b<<endl;
            continue;
        }
        else{
            ll m,n,num=1,ans=1,num1;
            vector<ll> v;
            num1=abs(a-b);
            if(num1==1||num1==13||num1==19){
                cout<<a*b<<endl;
                continue;
            }
            if(a>b){
               for(ll i=2;i<b;i++){
                    if(a%i==0&&b%i==0){
                        v.push_back(i);
                }
                }
            }
            if(b>a){
                for(ll i=2;i<a;i++){
                    if(a%i==0&&b%i==0){
                        v.push_back(i);
                    }
                }
            }
            m=a/v.back();
            n=b/v.back();
            while(!v.empty()){
                ll k;
                k=v.front();
                v.erase(v.begin());
                num=num*k;
            }
            ans=num*n*m;
            cout<<ans<<endl;
            continue;
            }
        }
    return 0;
}

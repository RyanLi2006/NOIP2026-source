#include<bits/stdc++.h>
#define ll long long
using namespace std;
// Math ?
ll gcd(ll a,ll b){
    if(a%b==0)return b;
    if(b%a==0)return a;
    return gcd(b,a%b);

}

ll ab(ll a,ll b){
    return max(a,b)-min(a,b);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    for(int _ = 0;_<t;_++){
        ll a,b;
        cin>>a>>b;
        if((a==1||b==1)||((a-b==1)||(b-a==1))){
            cout<<a*b<<endl;;
        }
        else if(a==b){
            cout<<a<<endl;
        }
        else if(gcd(a,b)==min(a,b)){
            cout<<min(a,b)<<endl;
        }
        else{
            if((c<10)&&(c!=0)){
                ll ans = a*b/gcd(a,b);
                for(ll i = 0;i < max(a,b);i++){
                    ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
                }
                cout<<ans<<endl;
            }
            else if(c<=18&&c>=13){
                ll p = ab(a,b);
                ll x = a + a % p, y = b + a % p;
                cout<<x*y/gcd(x,y)<<endl;
            }
            else if(ab(a,b)<=min(a,b)){
                ll p = ab(a,b);
                ll x = a + a % p, y = b + a % p;
                
                ll ans = x*y/gcd(x,y);
                for(ll i = 0;i <= min((ll)2E6,ab(a,b));i++){
                    ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
                }
                cout<<ans<<endl;
            }
            else{
                ll ans = a*b/gcd(a,b);
                for(ll i = 0;i < max(a,b);i++){
                    ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
                }
                cout<<ans<<endl;
            }
        }
    }

    return 0;
}
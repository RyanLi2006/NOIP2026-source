//古名地恋世界第一！！！
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll lcd(int a,int b){
    ll res=1LL*a*b;
    res/=(1LL*__gcd(a,b));
    return res;
}
bool pd(int num){
    if(num==1||num==2) return 1;
    for(int i=2;i*i<=num;i++){
        if(num%i==0) return 0;
    }
    return 1;
}
int a,b;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        int gcd=__gcd(a,b);
        int dta=(b-a);
        bool gd=0;
        if(dta>=gcd&&dta%gcd==0){
            gd=1;
            dta=dta/gcd;
            a=a/gcd;
            b=b/gcd;
        }
        if(b==a+1){
            if(gd) cout<<lcd(a,b)*gcd<<'\n';
            else cout<<lcd(a,b)<<'\n';
        }
        else if(a==b){
            if(gd) cout<<ll(1LL*a*gcd)<<'\n';
            else cout<<a<<'\n';
        }
        else if(pd(dta)){
            if(a>dta){
                int x=(dta-a%dta);
                a+=x;
                b+=x;
            }
            else if(a<dta){
                int x=dta-a;
                a+=x;
                b+=x;
            }
            ll ans=lcd(a,b);
            if(gd) ans*=gcd;
            cout<<ans<<'\n';
        }
        else{
            if(a>dta){
                int x=(dta-a%dta);
                a+=x;
                b+=x;
            }
            else if(a<dta){
                int num=dta/a;
                if(dta%num==0) dta=dta/num;
                int x=dta-a;
                a+=x;
                b+=x;
            }
            ll ans=lcd(a,b);
            if(gd) ans*=gcd;
            cout<<ans<<'\n';
        }
    }
    return 0;
}

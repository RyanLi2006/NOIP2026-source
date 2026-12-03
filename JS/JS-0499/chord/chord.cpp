#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;

        if(a==b){
            cout<<a<<"\n";
            continue;
        }

        if(a<b){
            swap(a,b);
        }

        ll ans=2e18;

        if(abs(a-b)==1){
            cout<<1ll*a*b<<"\n";
            continue;
        }

        if(a<=10 && b<=10){
            for(int i=0;i<=200;i++){
                ll c=a+i,d=b+i;
                ll e=gcd(c,d);
                ans=min(ans,1ll*c/e*d);
            }
            cout<<ans<<"\n";
            continue;
        }

        if(a%b==0){
            cout<<a<<"\n";
            continue;
        }

        if(a<=200 && b<=200){
            for(int i=0;i<=a*b;i++){
                ll c=a+i,d=b+i;
                ll e=gcd(c,d);
                ans=min(ans,1ll*c/e*d);
            }
            cout<<ans<<"\n";
            continue;
        }

        if(c>=16 and c<=18){
            ll x=a-b;
            ll k1=a/x;
            if(k1*x<a){
                k1++;
            }
            ll k2=k1-1;
            cout<<min(1ll*a*b,1ll*k1*k2*x)<<"\n";
            continue;
        }

        ll x=a-b,h=1,g=x;
        for(int i=min(b,x);i>=1;i--){
            if(x%i==0){
                h=i;
                break;
            }
        }
        for(int i=b+1;i<=x;i++){
            if(x%i==0){
                g=i;
                break;
            }
        }
        ll s1=a/h;
        if(s1*h<a){
            s1++;
        }
        ll s2=s1-x/h;
        ll ans1=1ll*s1*s2*h;

        ll t1=a/g;
        if(t1*g<a){
            t1++;
        }
        ll t2=t1-x/g;
        ll ans2=1ll*t1*t2*g;

        ll k1=a/x;
        if(k1*x<a){
            k1++;
        }
        ll k2=k1-1;
        ll ans3=1ll*k1*k2*x;

        cout<<min(min(ans1,ans2),ans3)<<"\n";
    }
    return 0;
}

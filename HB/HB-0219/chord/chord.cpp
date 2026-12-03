#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,x,ans,q,p,ma,mi,n,m,mm,z;
//int gcd(ll x,ll y){
//    ll num=min(x,y);
//    return num&(-num);
//}
int gcd(ll x){
    return x&(-x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while (t--){
        cin>>a>>b;
        x=q=p=z=0;
        ans=mm=a*b+1;
        ma=max(a,b);
        mi=min(a,b);
        if (a==b){
            cout<<a<<'\n';
            continue;
        }
        if (a==1 || b==1){
            cout<<ma<<'\n';
            continue;
        }
        if (a-b==1 || b-a==1){
            cout<<a*b<<'\n';
            continue;
        }
        if (a%b==0 || b%a==0){
            cout<<ma<<'\n';
            continue;
        }
        for (int i=1;i<9;i++){
            if (a%10==0 && b%10==0){
                a/=10;
                b/=10;
                z++;
            }
            else break;
        }
        n=gcd(a);
        m=gcd(b);
        mm=min(n,m);
        if (n==m) ans=(a/n)*(b/n)*n;
        else if (a%mm==0 && b%mm==0) ans=(a/mm)*(b/mm)*mm;
        for (int i=1;i<=z;i++){
            a*=10;
            b*=10;
            ans*=10;
        }
        p=ma-mi;
        if (p>=mi) ans=min(ans,p+p);
        for (ll i=1;i<7800;i++){
            ll cnt=0;
            a++;
            b++;
            n=gcd(a);
            m=gcd(b);
            mm=min(n,m);
            if (n==m) cnt=(a/n)*(b/n)*n;
            else if (a%mm==0 && b%mm==0) cnt=(a/mm)*(b/mm)*mm;
            if (a%b==0 || b%a==0) cnt=max(a,b);
            ans=min(ans,cnt);
        }
        cout<<ans<<'\n';
    }
    return 0;
}

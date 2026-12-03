#include <bits/stdc++.h>
using namespace std;
#define ll long long
unsigned ll a,b;
ll gcd(unsigned ll a,unsigned ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);//b>a
        if(gcd(a,b)==a){
            cout<<b<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(b-a<a){
            unsigned ll f=1;
            if(a%(b-a)==0) f=0;
            unsigned ll cur=(a/(b-a)+f)*(b-a)-a;
            a+=cur;
            b+=cur;
            cout<<a*b/gcd(a,b)<<endl;
            continue;
        }
        unsigned ll cur=b-a;
        for(unsigned ll i=2;i*i<=b-a;i++){
            if((b-a)%i==0){
                if(i>=a){
                    cur=min(cur,i);
                }
                if((b-a)/i>=a){
                    cur=min(cur,(b-a)/i);
                }
            }
        }
        cur-=a;
        a+=cur;
        b+=cur;
        //cout<<cur<<endl;
        cout<<a*b/gcd(a,b)<<endl;
    }
    return 0;
}



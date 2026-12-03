#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const ll N=1e5+5;
const ll MAX=1e6+5;

ll c,t,a,b;

ll jie(ll a,ll b){
    ll mx=a*b;
    for(int i=0;i<=MAX;i++){
        ll x=a+i,y=b+i;
        if(x%y==0||y%x==0){
            mx=max(x,y);
            return min(mx,a*b);
        }
        //cout<<i;
    }
    return min(mx,a*b);
}

ll zc(ll a,ll b){
    for(ll i=1;a>=i*b;i++){
        if(a/b==i) return 1;
    }return 0;
}

ll jien(ll a,ll b){
    if(a<b){
        ll t = a;
        a=b;
        b=t;
    }
    float fa = a*1.0;
    ll mx=a*b;
    for(ll i=2;i<=MAX;i++){
        ll s = a-(i*b);
        ll x = i-1;
        if(zc(s,x)){
            mx = a+s/x;
            return min(mx,a*b);
        }
    }
    return min(mx,a*b);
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
        int flag = 0;ll  tmp = 1;
        if(abs(a-b)==1&&a+b!=3){
            cout<<(a*b)*tmp<<endl;
            continue;
        }else if(a+b==3){
            cout<<2<<endl;
            continue;
        }
        if(a==b){
            cout<<a*tmp<<endl;
            continue;
        }

        for(int i=min(a,b);i>=2;i--){
            if(a%i==0&&b%i==0){
                flag = 1;
                a = a/i;b = b/i;
                tmp = i;
                break;
            }
        }
        if(abs(a-b)==1&&a+b!=3){
            cout<<(a*b)*tmp<<endl;
            continue;
        }else if(a+b==3){
            cout<<2<<endl;
            continue;
        }
        if(a==b){
            cout<<a*tmp<<endl;
            continue;
        }
        cout<<jie(a,b)*tmp<<endl;
    }

    return 0;
}

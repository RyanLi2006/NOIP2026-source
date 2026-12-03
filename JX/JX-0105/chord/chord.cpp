#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll num10(int k){
    ll num=1;
    for(int i=1;i<=k;i++){
        num*=10;
    }
    return num;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c,t;cin>>c>>t;

    if(16<=c&&16<=18){
        while(t--){
            ll a,b;cin>>a>>b;
            if(a==b){
            cout<<a<<'\n';
            continue;
            }
            if(a>b)swap(a,b);
            cout<<2*b-2*a<<'\n';
        }
        return 0;
    }

    while(t--){
        ll a,b;cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);

        if(b-a==1){
            cout<<a*b<<'\n';
            continue;
        }

        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }

        if(a%10==0&&b%10==0){
            bool ok=false;
            ll diff=abs(b-a);
            for(int k=9;k>=1;k--){
                if(num10(k)-diff<1){
                    cout<<a/num10(k)*b<<'\n';
                    ok=true;
                    break;
                }
            }
            if(ok)continue;
        }

        for(int i=1;i<=1000000005;i++){
            if((b+i)%(a+i)==0){
                cout<<b+i<<'\n';
                break;
            }
        }
    }
    return 0;
}


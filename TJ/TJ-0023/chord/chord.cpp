#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void cal(ll d,ll a,ll b,ll &ans){
    ll t=((a+d-1)/d)*d-a;
    ll v=(a+t)/(d)*(b+t);
    if(v<ans){
        ans=v;
        // cerr<<d<<' '<<t<<' '<<v<<'\n';
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ll tmp=b-a,ans=0x3f3f3f3f3f3f3f3fll;
        for(ll d=1;d*d<=tmp;d++){
            if(tmp%d!=0)continue;
            cal(d,a,b,ans);
            cal(tmp/d,a,b,ans);
        }
        cout<<ans<<'\n';
    }
    return 0;
}

/*
for i in {1..6}; do echo $i; cat chord$i.in > chord.in; time ./chord; diff chord$i.ans chord.out -q -s; done
*/
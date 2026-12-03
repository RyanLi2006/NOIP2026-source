#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
void solve()
{
    ll a,b; cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b) {
        cout<<a<<'\n';
        return ;
    }
    ll res=1ll*a*b;
    int del=b-a;
    if(del==1) {
        cout<<res<<'\n';
        return ;
    }
    //vector<int> p;
    bool f=1;
    for(int i=2;i*i<=del;i++) {
		while(del%i==0) {
			ll p=(a+del-1)/del*del;
			ll q=p+b-a;
			res=min(res,p*q/del);
			//cout<<del<<' '<<p<<' '<<q<<'\n';
			del/=i;
		}
		if(!f) break;
	}
	if(del>1) {
		ll p=(a+del-1)/del*del;
		ll q=p+b-a;
		res=min(res,p*q/del);
		//cout<<del<<' '<<p<<' '<<q<<'\n';
	}
    cout<<res<<'\n';
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}

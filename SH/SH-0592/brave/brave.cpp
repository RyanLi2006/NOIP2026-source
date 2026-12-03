#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T;
ll n,Q,a[500010],x[500010],b,y,r,fo[500010]; //fo[i]=魔物i的攻击力 
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	cin>>C>>T;
	while (T--) {
		cin>>n>>Q;	
		for (ll i=1;i<=n;i++) cin>>a[i];
		for (ll i=1;i<=n;i++) cin>>x[i];
		for (ll i=1;i<=Q;i++) {
			cin>>b>>y>>r; //开始时的攻击力，坐标和挑战时长
			//if (r>=1000000000) break;
			for (ll j=1;j<=n;j++) fo[j]=a[j];
			ll sec=0,dir=1;//sec=当前是第几秒  b=当前攻击力 y=当前坐标  dir=1/-1=往右/往左
			while (sec<=r) {
				ll nxtd=0,dirr=0;
				if (dir==1) {
					nxtd=upper_bound(x+1,x+n+1,y)-x;
					if (nxtd==0||nxtd==n+1) break;
					dirr=nxtd; 
					nxtd=x[nxtd];
				} 
				else if (dir==-1) {
					nxtd=lower_bound(x+1,x+n+1,y)-x;
					if (nxtd==0||nxtd==n+1) break;
					dirr=nxtd-1;
					nxtd=x[nxtd-1]; 
				}
				sec+=abs(nxtd-y);
				y=nxtd;
				if (sec>r) break;
				if (b>=fo[dirr]) {
					b+=fo[dirr];fo[dirr]=0;
				}
				else dir=-1;
			} 
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

//(^-^)
#include<bits/stdc++.h>
#define N 2000050
#define ll long long 
using namespace std;
ll c,t,n,q,a[N],x[N],b,y,rj;
void f(){
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) cin>>x[i];
	for (int i=1;i<=q;i++) {
		cin>>b>>y>>rj;
		ll to=1,p=upper_bound(x+1,x+n+1,y)-x,len,ct=0;
		ll l=p-1,r=p;
//		cout<<p<<' '<<a[p]<<' '<<x[p]<<'\n';
		while (1) {
//			break;
			if (p>n||p<1) break;
			len=abs(x[p]-y);
			if (len>rj) break;
			if (a[p]<=b) {
				b+=a[p];
				rj-=len;
				y=x[p];
				if (to==1) p=++r;
				else p=--l;
				ct=0;
//				cout<<p<<' '<<b<<' '<<y<<' '<<rj<<'\n';
//				break;
			}else {
				if (++ct>1) break;
				rj-=len;
				to=to*-1;
				y=x[p];
				if (to==1) p=r;
				else p=l;
//				cout<<'|'<<p<<' '<<b<<' '<<y<<' '<<rj<<'\n';
//				break;
			}
		}
		cout<<b;
		if (i!=q) cout<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for (int i=1;i<=t;i++) {
		f();
	}
	return 0;
}

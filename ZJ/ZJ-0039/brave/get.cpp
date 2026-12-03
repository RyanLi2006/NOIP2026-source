//9.07
#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define SZ(x) (int)(x).size()
using namespace std;
const int N=5e5+5;
int __,_,n,m,a[N],b[N],L[N],R[N],st[20][N],p;
ll x,t,s[N];
signed main(){
	freopen("brave2.in","r",stdin);
	freopen("brave.in","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>__>>_;
	_=202;
	while(_--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		while(m--){
			cin>>x>>p>>t;
		}
	}
	cin>>n>>m;
	cout<<n<<' '<<m<<'\n';
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cout<<a[i]<<" \n"[i==n];
	for(int i=1;i<=n;i++)cin>>b[i];
	for(int i=1;i<=n;i++)cout<<b[i]<<" \n"[i==n];
	while(m--){
		cin>>x>>p>>t;
		cout<<x<<' '<<p<<' '<<t<<'\n';
	}
	return 0;
}
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],cnt[N];
bool fl[N];

void init(){
	for(int i=1;i<=n;i++)
		cnt[i]=fl[i]=0;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		for(int i=0;i<=n+3;i++)
			a[i]=x[i]=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--){
			init();
			int b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int pos=upper_bound(x+1,x+n+1,y)-x,dir=1;
			r-=x[pos]-y;
			while(1<=pos && pos<=n && r>=0){
				cnt[pos]++;
				if(b>=a[pos]){
					fl[pos]=1;
					b+=a[pos];
				}else{
					dir=(-dir);
				}
				r-=abs(x[pos]-x[pos+dir]);
				pos+=dir;
				while(fl[pos] && 1<=pos && pos<=n){
					r-=abs(x[pos]-x[pos+dir]);
					pos+=dir;
				}
				if(cnt[pos]>n) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
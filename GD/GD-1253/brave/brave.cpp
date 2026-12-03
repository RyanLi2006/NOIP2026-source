#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int C,T;
int a[N],x[N],s[N];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+s[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int p[2];
		p[1]=lower_bound(x+1,x+1+n,y)-x;
		p[0]=p[1]-1;
//		printf("p0:%d p1:%d\n",p[0],p[1]);
		int t=1;
		while(1){
			if(p[t]<1||p[t]>n)break;
			if(b<a[p[0]]&&b<a[p[1]])break;
			if(r-abs(x[p[t]]-y)<0)break;
			r-=abs(x[p[t]]-y);
			y=x[p[t]];
//			printf("y:%d\n",y);
			if(b>=a[p[t]]){
				b+=a[p[t]];
				p[t]+=(t==1?1:-1);
			}
			else t=1-t;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
	}
}

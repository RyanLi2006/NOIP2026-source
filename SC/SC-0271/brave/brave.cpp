#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10;
int n,q,b,y,r,x[N],s[N],vis[N];
struct node{
	int s,x;
	bool operator < (const node &c)const{
		return x<c.x;
	}
}a[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i].s;
		for(int i=1;i<=n;i++)
			cin>>a[i].x;
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++){
			x[i]=a[i].x;
			s[i]=a[i].s;
		}
		while(q--){
			memset(vis,0,sizeof vis);
			cin>>b>>y>>r;
			int pos=0;
			for(int i=1;i<=n;i++)
				if(y>x[i]) pos++;
			pos++;
			if(pos>n){
				cout<<b<<' ';
				continue;
			}
			r-=x[pos]-y;
			y=x[pos];
//			cout<<pos<<' '<<y<<' '<<r<<'\n';
			int w=0;
			while(r>=0){
				if(pos<=0||pos>n) break;
				if(b>=s[pos]&&vis[pos]==0){
					b+=s[pos];
					vis[pos]=1;
				}
				if(vis[pos]==0&&b<s[pos]){
					w++;
					if(w==2) break;
				}
				if(w%2==1) pos--;
				else pos++;
				r-=abs(x[pos]-y);
				y=x[pos];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
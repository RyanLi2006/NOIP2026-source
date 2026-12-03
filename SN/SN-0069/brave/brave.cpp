#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,aa[N],a[N],x[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>aa[i],a[i]=aa[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			for(int i=1;i<=n;i++) a[i]=aa[i];
			int b,y,tim,last;cin>>b>>y>>tim;
			bool l=0,r=1;
			int pos=upper_bound(x+1,x+n+1,y)-x-1;
			int now=pos+1;
			tim+=x[now]-y;
			if(tim<0||now>n){
				cout<<b<<"\n";
				continue ;
			}
			if(b>=a[now]) l=0,r=1,b+=a[now],a[now]=0,now++;
			else l=1,r=0,now--;
			while(tim>=0){
				if(r){
					while(a[now]==0) tim-=x[now+1]-x[now],now++;
					if(tim<0) break ;
					while(b>=a[now]){
						l=0,r=1;
						b+=a[now];a[now]=0;
						tim-=x[now+1]-x[now];now++;
						if(tim<0) break ;
					} 
					if(tim<0) break ;
					else l=1,r=0;
				}
				if(l){
					while(a[now]==0) now--,tim-=x[now]-x[now-1],now--;
					if(tim<0) break ;
					if(b>=a[now]){
						l=0,r=1;
						b+=a[now];a[now]=0;
						tim-=x[now]-x[now-1];now--;
						if(tim<0) break ;
					} 
					if(tim<0) break ;
					else l=0,r=1;
				}
			}
			cout<<b<<"\n";
		}
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=5e5+1;
int c,T,n,q,LOG[N],a[N],x[N];
ll b,y,r,pfx[N],lft[19][N],rit[19][N];
ll sum(int lt,int rt){
	return pfx[rt]-pfx[lt-1];
}int near(int u,int d,int c){
	if(d) return c?upper_bound(x+1,x+n+1,u)-x:lower_bound(x+1,x+n+1,u)-x;
	else return c?upper_bound(x+1,x+n+1,u)-x-1:lower_bound(x+1,x+n+1,u)-x-1;
}int time(int u,int len,int d){
	if(d) return x[u+(1<<len)-1]-x[u];
	else return x[u]-x[u-(1<<len)+1];
}int least(int u,int len,int d){
	return d?rit[len][u]:lft[len][u];
}int to(int u,int len,int d){
	if(d) return u+(1<<len);
	else return u-(1<<len);
}ll force(int u,int len,int d){
	if(d) return sum(u,u+(1<<len)-1);
	else return sum(u-(1<<len)+1,u);
}int Len(int u,int d){
	return d?n-u+1:u;
}int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) pfx[i]=pfx[i-1]+a[i];
		for(int i=2;i<=n;i++) LOG[i]=LOG[i>>1]+1;
		for(int i=1;i<=n;i++) lft[0][i]=rit[0][i]=a[i];
		for(int j=1;j<=LOG[n];j++){
			for(int i=1;i+(1<<j)<=n+1;i++){
				rit[j][i]=max(rit[j-1][i],rit[j-1][i+(1<<(j-1))]-sum(i,i+(1<<(j-1))-1));
			}
		}for(int j=1;j<=LOG[n];j++){
			for(int i=(1<<j);i<=n;i++){
				lft[j][i]=max(lft[j-1][i],lft[j-1][i-(1<<(j-1))]-sum(i-(1<<(j-1))+1,i));
			}
		}while(q--){
			cin>>b>>y>>r;
			int d=1,now=near(y,1,0),rt=now,lt=now,lst=1,dic=0;
			r-=x[now]-y;
			while(r){
				dic=d^1;
				if(now>n||!now) break;
				int nxt=near(d?x[rt]:x[lt],d,dic),t=nxt;
				int dist=abs(x[nxt]-x[now]);
				if(r>=dist) r-=dist;
				else break;int st=0;
				for(int i=LOG[Len(nxt,d)];i+1;i--){
					int tim=time(t,i,d);
					if(tim<=r&&least(t,i,d)<=b){
						b+=force(t,i,d);st=1;
						t=to(t,i,d);
						r-=tim+time(t,0,!d);
						//if(q==3) cout<<d<<' '<<i<<' '<<b<<' '<<now<<' '<<r<<'\n';
						if(r<=0){r=0;break;}
					}
				}now=t;d^=1;
				if(!st&&!lst) break;
				lt=min(lt,now);
				rt=max(rt,now);
				lst=st;
			}cout<<b<<' ';
		}cout<<'\n';
	}
}
#include <iostream>
#include <algorithm>
#define ll long long
#define R(a,b,c) for(ll a=b;a<=c;a++)
#define E(a,b,c) for(ll a=b;a>=c;a--)
using namespace std;
ll st[500025];
ll a[500025];
ll x[500025];
ll qs[500025];
ll hs[500025];
ll t1[500025];
ll t2[500025];
ll nxt[500025];
ll lst[500025];
ll ed=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,T;
	cin>>c>>T;
	ll ii=0;
	while(T--){
		ii++;
		ll n,q;
		cin>>n>>q;
		R(i,1,n)cin>>a[i];
		R(i,1,n)cin>>x[i];
		R(i,1,n)qs[i]=qs[i-1]+a[i];
		R(i,1,n)t1[i]=qs[i]-2*qs[i-1];
		hs[n+1]=0;
		E(i,n,1)hs[i]=hs[i+1]+a[i];
		R(i,1,n)t2[i]=hs[i]-2*hs[i+1]; 
		ed=0;
		E(i,n,1){
			while(ed&&t1[st[ed]]<=t1[i])ed--;
			if(ed)nxt[i]=st[ed];
			else nxt[i]=n+1;
			st[++ed]=i;
		}
		nxt[0]=1;
		ed=0;
		R(i,1,n){
			while(ed&&t2[st[ed]]<=t2[i])ed--;
			if(ed)lst[i]=st[ed];
			else lst[i]=0;
			st[++ed]=i;
		}
		lst[n+1]=n;
		R(i,1,q){
			ll b,y,r;
			cin>>b>>y>>r;
			ll A=lower_bound(x+1,x+1+n,y)-x-1;
			ll B=upper_bound(x+1,x+1+n,y)-x;
			ll nw=A+1;
			ll L=B,R=A;
			ll lstL=-1,lstR=-1;
			while(1){
				nw=R+1;
				while(b-qs[R]>=t1[nw]&&nw!=n+1)nw=nxt[nw];
				nw--;
				if(x[nw+1]-y>=r||nw==n){
					ll ts=upper_bound(x+1,x+1+n,y+r)-x-1;
					ts=min(ts,nw);
					if(ts>=R)b+=qs[ts]-qs[R];
					break;
				}
				r-=x[nw+1]-y;
				y=x[nw+1];
				if(nw>=R)b+=qs[nw]-qs[R];
				R=nw;
				nw=L-1;
				while(b-hs[L]>=t2[nw]&&nw)nw=lst[nw];
				nw++;
				if(y-x[nw-1]>=r||nw==1){
					ll ts=lower_bound(x+1,x+1+n,y-r)-x;
					ts=max(ts,nw);
					if(ts<=L)b+=hs[ts]-hs[L];
					break;
				}
				r-=y-x[nw-1];
				y=x[nw-1];
				if(nw<=L)b+=hs[nw]-hs[L];
				L=nw;
				if(lstL==L&&lstR==R)break;
				lstL=L;
				lstR=R;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
//10:32

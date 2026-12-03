#include<bits/stdc++.h>
using namespace std;
const int N=1000010;
typedef long long ll;
ll lsh[N];
struct node{
	ll a,x;
}g[N];
struct Qry{
	ll b,y,r;
}qr[N];
ll a[N];
ll sum[N];
ll n,q;
vector<ll> ans;
ll st1[N][25],st2[N][25];
ll lg[N];
ll g1(ll l,ll r){
	ll lox=lg[r-l+1];
	return max(st1[l][lox],st1[r-(1<<lox)+1][lox]);
}
ll g2(ll l,ll r){
	ll lox=lg[r-l+1];
	return max(st2[l][lox],st2[r-(1<<lox)+1][lox]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(ll i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	ll C,T;cin>>C>>T;
	for(ll _=1;_<=T;_++){
		cin>>n>>q;
		ll tot=0;
		for(ll i=1;i<=n;i++) cin>>g[i].a;
		for(ll i=1;i<=n;i++) cin>>g[i].x,lsh[++tot]=g[i].x;
		for(ll i=1;i<=q;i++) cin>>qr[i].b>>qr[i].y>>qr[i].r,lsh[++tot]=qr[i].y;
		sort(lsh+1,lsh+tot+1);
		tot=unique(lsh+1,lsh+tot+1)-lsh-1;
		for(ll i=1;i<=tot;i++) a[i]=sum[i]=0ll;
		for(ll i=1;i<=n;i++)
			g[i].x=lower_bound(lsh+1,lsh+tot+1,g[i].x)-lsh,a[g[i].x]=g[i].a;
		for(ll i=1;i<=q;i++)
			qr[i].y=lower_bound(lsh+1,lsh+tot+1,qr[i].y)-lsh;
		a[0]=a[tot+1]=sum[0]=1e18;
		for(ll i=1;i<=tot;i++) sum[i]=sum[i-1]+a[i];
		ans.clear();
		for(ll i=1;i<=tot+1;i++) st1[i][0]=a[i]-sum[i-1];
		for(ll i=0;i<=tot;i++) st2[i][0]=a[i]+sum[i];
		for(ll j=1;j<=20;j++) for(ll i=0;i+(1<<j)-1<=tot+1;i++){
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
		lsh[0]=-1e18,lsh[tot+1]=1e18;
		for(ll i=1;i<=q;i++){
			ll l=qr[i].y,r=qr[i].y,b=qr[i].b;
			ll nw=0,pos=qr[i].y;
			while(1){
				ll yl=l,yr=r;
				bool val=1;
				if(nw+lsh[r]-lsh[pos]>qr[i].r) break;
				nw+=lsh[r]-lsh[pos];
				ll L=r+1,R=tot+1,to=tot+1;
				while(L<=R){
					ll mid=(L+R)>>1;
					if(g1(r+1,mid)>b-sum[r]) to=mid,R=mid-1;
					else L=mid+1;
				}
				L=r+1,R=tot+1;ll to2=tot+1;
				while(L<=R){
					ll mid=(L+R)>>1;
					if(nw+lsh[mid]-lsh[r]>qr[i].r) to2=mid,R=mid-1;
					else L=mid+1;
				}
				if(to<=to2)
					b+=sum[to-1]-sum[r],nw+=lsh[to]-lsh[r],r=to-1,pos=to;
				else val=0,b+=sum[to2-1]-sum[r];
				if(r==tot || !val) break;
				if(nw+lsh[pos]-lsh[l]>qr[i].r) break;
				nw+=lsh[pos]-lsh[l];
				L=0,R=l-1,to=0;
				while(L<=R){
					ll mid=(L+R)>>1;
					if(g2(mid,l-1)>b+sum[l-1]) to=mid,L=mid+1;
					else R=mid-1;
				}
				L=0,R=l-1,to2=0;
				while(L<=R){
					ll mid=(L+R)>>1;
					if(nw+lsh[l]-lsh[mid]>qr[i].r) to2=mid,L=mid+1;
					else R=mid-1; 
				}
				if(to>=to2) 
					b+=sum[l-1]-sum[to],nw+=lsh[l]-lsh[to],l=to+1,pos=to;
				else val=0,b+=sum[l-1]-sum[to2];
				if(l==1 || !val || (l==yl && r==yr)) break;
			}
			ans.push_back(b);
		}
		for(ll i=0;i<(ll)ans.size();i++){
			cout<<ans[i];
			if(i!=(ll)ans.size()-1) cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}
//±©Á¦¶ÔÅÄ
//WA?
//RE?
//TLE?big data!
//MLE?


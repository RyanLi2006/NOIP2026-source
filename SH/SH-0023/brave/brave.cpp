#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+9,M=21;
const ll INF=1e18;
void read(ll &x){
	char c=getchar();
	while(c!='-'&&(c<'0'||c>'9')) c=getchar();
	bool neg=0;
	x=0;
	if(c=='-') neg=1,c=getchar();
	while('0'<=c&&c<='9'){
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	if(neg) x=-x;
}
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>=10) write(x/10);
	putchar('0'+x%10);
}
ll cid,T;
ll n,Q;
ll a[N],x[N],suma[N];
ll b[N],x0[N],t[N];
void solvebf(){
	ll mxa=0;
	for(ll i=1;i<=n;i++) mxa=max(mxa,a[i]),suma[i]=suma[i-1]+a[i];
	for(ll i=1;i<=Q;i++){
		ll r=lower_bound(x+1,x+n+1,x0[i])-x;
		ll l=r-1;
		ll cur=b[i],nowx=x0[i],nowt=0;
		while(nowt<=t[i]){
			if(cur<a[r]&&cur<a[l]) break;
			while(r<=n&&cur>=a[r]){
				if(nowt+x[r]-nowx>t[i]){
					nowt=t[i]+1;
					break;
				}
				if(cur>=mxa){
					ll ed=lower_bound(x+1,x+n+1,nowx+t[i]-nowt+1)-x-1;
					cur+=suma[ed]-suma[r-1];
					nowt=t[i]+1;
					break;
				}
				cur+=a[r];
				nowt+=x[r]-nowx;
				nowx=x[r];
				r++;
			}
			if(r==n+1) break;
			nowt+=x[r]-nowx;
			nowx=x[r];
			while(l>=1&&cur>=a[l]){
				if(nowt+nowx-x[l]>t[i]){
					nowt=t[i]+1;
					break;
				}
				if(cur>=mxa){
					ll ed=lower_bound(x+1,x+n+1,nowx-(t[i]-nowt))-x;
					cur+=suma[l]-suma[ed-1];
					nowt=t[i]+1;
					break;
				}
				cur+=a[l];
				nowt+=nowx-x[l];
				nowx=x[l];
				l--;
			}
			if(l==0) break;
			nowt+=nowx-x[l];
			nowx=x[l];
		} 
		cout<<cur;
		if(i!=Q) cout<<' ';
	}
	cout<<'\n';
}
/*
B -> sol
get a bad cold yesterday
how come I solve T2 in this bad situation?
god bless me to complete it
bravery belongs to human beings
O(n log^2 n) 5e5
uh, brave10 need 1.2 s
let's hope we can fly pass
think again
if we fail at the r, then we gather more strength and win the r later, our strength at least *2, so we at most fail logV times
so our complexity is O(nlognlogV)
at least 88 pts
*/
ll LOG2[N],st1[M][N],st2[M][N];
ll query1(ll l,ll r){
	ll k=LOG2[r-l+1];
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
ll query2(ll l,ll r){
	ll k=LOG2[r-l+1];
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
void solve(){
	x[0]=-INF,x[n+1]=INF;
	ll mxa=0;
	for(ll i=1;i<=n;i++) mxa=max(mxa,a[i]),suma[i]=suma[i-1]+a[i];
	LOG2[1]=0;
	for(ll i=2;i<=n;i++) LOG2[i]=LOG2[i>>1]+1;
	for(ll i=1;i<=n;i++) st1[0][i]=a[i]-suma[i-1];
	for(ll i=1;i<=n;i++) st2[0][i]=a[i]+suma[i];
	for(ll k=1;k<=LOG2[n];k++)
		for(ll i=1;i<=n-(1<<k)+1;i++)
			st1[k][i]=max(st1[k-1][i],st1[k-1][i+(1<<k-1)]);
	for(ll k=1;k<=LOG2[n];k++)
		for(ll i=1;i<=n-(1<<k)+1;i++)
			st2[k][i]=max(st2[k-1][i],st2[k-1][i+(1<<k-1)]);
	for(ll i=1;i<=Q;i++){
		ll r=lower_bound(x+1,x+n+1,x0[i])-x;
		ll l=r-1;
		ll cur=b[i],nowx=x0[i],nowt=0;
		while(nowt<=t[i]){
			if(cur<a[r]&&cur<a[l]) break;
			if(cur>=a[r]&&r<=n&&nowt+x[r]-nowx<=t[i]){
				ll L=r,R=n,res=r;
				while(L<=R){
					ll mid=(L+R)/2;
					if(query1(r,mid)<=cur-suma[r-1]) res=mid,L=mid+1;
					else R=mid-1;
				}
				res++;
				if(nowt+x[res]-nowx>t[i]){
					ll ed=lower_bound(x+1,x+n+1,nowx+t[i]-nowt+1)-x-1;
					cur+=suma[ed]-suma[r-1];
					nowt=t[i]+1;
				}
				else{
					cur+=suma[res-1]-suma[r-1];
					nowt+=x[res]-nowx;
					nowx=x[res];
				}
				r=res;
			}
			else{
				nowt+=x[r]-nowx;
				nowx=x[r];
			}
			if(r==n+1||nowt>t[i]) break;
			if(cur>=a[l]&&l>=1&&nowt+nowx-x[l]<=t[i]){
				ll L=1,R=l,res=l;
				while(L<=R){
					ll mid=(L+R)/2;
					if(query2(mid,l)<=cur+suma[l]) res=mid,R=mid-1;
					else L=mid+1;
				}
				res--;
				if(nowt+nowx-x[res]>t[i]){
					ll ed=lower_bound(x+1,x+n+1,nowx-(t[i]-nowt))-x;
					cur+=suma[l]-suma[ed-1];
					nowt=t[i]+1;
				}
				else{
					cur+=suma[l]-suma[res];
					nowt+=nowx-x[res];
					nowx=x[res];
				}
				l=res;
			}
			else{
				nowt+=nowx-x[l];
				nowx=x[l];
			}
			if(l==0) break;
		} 
		cout<<cur;
		if(i!=Q) cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>Q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		for(ll i=1;i<=Q;i++) cin>>b[i]>>x0[i]>>t[i];
		if(cid<=12) solvebf();
		else solve();
	}
	return 0;
}

#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pb push_back
#define mkp make_pair
#define fi first
#define se second
#define debug(x) cerr<<#x<<" = "<<x<<endl
using namespace std;
const int N=5e5+5;
int n,q,T,Tid;
int a[N],x[N];
int las[N],stk[N],top;
ll pre[N],suf[N];
set<pii> S;
vector<pair<ll,int> >wr[N],wl[N];
ll mxr[N],mxl[N];

ll calc(ll b,int l,int r,ll t,bool o){
	if(t<0)return b;
	if(!o && l==0)return b;
	if( o && r> n)return b;
	if(b<a[l] && b<a[r])return b;
	if(!o){
		//  left
		/*if(b>=a[l])calc(b+a[l],l-1,r,t-(x[l]-x[l-1]),o);*/
		if(b>=a[l]){
			int nx=(b+pre[l]>=mxl[l])?0:(-(upper_bound(wl[l].begin(),wl[l].end(),mkp(b+pre[l],n+1))->se));
			if(x[l]-x[nx]>t){
				if(x[l]-x[1]<=t)return b+pre[l]-pre[0];
				int p=(--S.upper_bound(mkp(x[l]-t,0)))->se;
				return b+pre[l]-pre[p];
			}
			else return calc(b+pre[l]-pre[nx],nx,r,t-(x[l]-x[nx]),o);
		}
		else return calc(b,l,r,t-(x[r]-x[l]),o^1);
	}
	else{
		if(b>=a[r]){
			int nx=(b+suf[r]>=mxr[r])?(n+1):(upper_bound(wr[r].begin(),wr[r].end(),mkp(b+suf[r],n+1))->se);
			if(x[nx]-x[r]>t){
				if(x[n]-x[r]<=t)return b+suf[r]-suf[n+1];
				int p=S.upper_bound(mkp(x[r]+t,n+1))->se;
				return b+suf[r]-suf[p];
			}
			else return calc(b+suf[r]-suf[nx],l,nx,t-(x[nx]-x[r]),o);
		}
		else return calc(b,l,r,t-(x[r]-x[l]),o^1);
	}
}
ll qry(int b,int y,ll t){
	if(y>x[n])return b;
	int p=S.upper_bound(mkp(y,0))->se;
	return calc(b,p-1,p,t-(x[p]-y),1);
}
void sol(){
	cin>>n>>q;
	S.clear();
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	a[0]=a[n+1]=0,x[0]=-(1e9)-1,x[n+1]=(1e9)+1;
	pre[0]=0;   for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	suf[n+1]=0; for(int i=n;i;i--)suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++)S.insert(mkp(x[i],i)),wr[i].clear(),wl[i].clear();
	top=0;
	for(int i=n;i;i--){
		while(top && suf[stk[top]]+a[stk[top]]<suf[i]+a[i])top--;
		stk[++top]=i;
		for(int j=top;j;j--)
			wr[i].pb(mkp(suf[stk[j]]+a[stk[j]],stk[j])),mxr[i]=suf[stk[j]]+a[stk[j]];
	}
	top=0;
	for(int i=1;i<=n;i++){
		while(top && pre[stk[top]]+a[stk[top]]<pre[i]+a[i])top--;
		stk[++top]=i;
		for(int j=top;j;j--)
			wl[i].pb(mkp(pre[stk[j]]+a[stk[j]],-stk[j])),mxl[i]=pre[stk[j]]+a[stk[j]];
	}
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		cout<<qry(b,y,r)<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>Tid>>T;
	while(T--)sol();
	return 0;
}
/*
big#Surprise@26
*/

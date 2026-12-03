#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define debug(i) cerr<<(i)<<' '
const int N=600005;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n,L,R,a[N],nxt1[22][N],nxt2[22][N];
ll x[N],pre[N],suf[N],mx1[22][N],mx2[22][N];
ll cmx1(int l,int r){
	int st=20;
	while(nxt1[st][l]>r)st--;
	return max(mx1[st][l],mx1[st][r-(1<<st)]);
}
ll cmx2(int l,int r){
	int st=20;
	while(nxt2[st][r]<l)st--;
	return max(mx2[st][l+(1<<st)],mx2[st][r]);
}
void toward(ll &b,int &y,ll &t){
	int l=lower_bound(x+1,x+n+1,y)-x+1,pos=l-1,
		r=upper_bound(x+1,x+n+1,y+t)-x;
	while(l<r){
		int mid=(l+r)>>1;
		if(cmx1(pos,mid)+pre[pos-1]>b)r=mid;
		else l=mid+1;
	}
	b+=pre[l-1]-pre[pos],y=x[l],t-=(x[l]-x[pos])*2;
	R=l;
}
void backward(ll &b,int &y,ll &t){
	int l=lower_bound(x+1,x+n+1,y-t)-x-1,
		r=lower_bound(x+1,x+n+1,y)-x-1,pos=r+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(cmx2(mid,pos)+suf[pos+1]>b)r=mid;
		else l=mid+1;
	}
	b+=suf[r+1]-suf[pos],y=x[r],t-=(x[pos]-x[r])*2;
	L=r;
}
void solve(ll b,int y,ll t){//b:strength y:position t:time
	int tim=0,cnt=0;
	int y_=lower_bound(x+1,x+n+1,y)-x;
	L=y_-1,R=y_+1;
	t-=x[y_]-y,y=x[y_];
	if(b>=a[y_])b+=a[y_];
	else tim++,R=y_;
	while(t>0){
		tim++;
		if(tim&1){
			t-=x[R]-y,y=x[R];
			if(t<0)break;
			if(b>=a[R]){
				b+=a[R];
				toward(b,y,t);
				cnt=0;
			}
			else cnt++;
		}
		else{
			t-=y-x[L],y=x[L];
			if(t<0)break;
			if(b>=a[L]){
				b+=a[L];
				backward(b,y,t);
				cnt=0;
			}
			else cnt++;
		}
		if(cnt>=2)break;
	}
	cout<<b<<' ';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int q;cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		x[0]=-inf,x[n+1]=inf;
		pre[0]=0;
		for(int i=1;i<=n;++i)pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;++i)nxt1[0][i]=i+1,mx1[0][i]=a[i]-pre[i-1];
		nxt1[0][n]=n;
		for(int st=1;st<=20;++st)
			for(int i=1;i<=n;++i){
				int f=nxt1[st][i];
				nxt1[st][i]=nxt1[st-1][f];
				mx1[st][i]=max(mx1[st-1][i],mx1[st-1][f]);
			}
		suf[n+1]=0;
		for(int i=n;i;--i)suf[i]=suf[i+1]+a[i];
		for(int i=n;i;--i)nxt2[0][i]=i-1,mx2[0][i]=a[i]-suf[i+1];
		nxt2[0][1]=1;
		for(int st=1;st<=20;++st)
			for(int i=n;i;--i){
				int f=nxt2[st][i];
				nxt2[st][i]=nxt2[st-1][f];
				mx2[st][i]=max(mx2[st-1][i],mx2[st-1][f]);
			}
		while(q--){
			int b,y;ll t;cin>>b>>y>>t;
			solve(b,y,t);
		}
		cout<<'\n';
	}
	return 0;
}

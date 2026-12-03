#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
#define fastIO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
typedef long long ll;
const int N=500003;
int cid,T,tim,val,pos,L,R,dir;
int n,Q,a[N],s[N],p[N];
int f[19][N],g[19][N];
inline int Calcf(int l,int r){
	int z=__lg(r-l+1);
	return max(f[z][l],f[z][r-(1<<z)+1]);
}
inline int Calcg(int l,int r){
	int z=__lg(r-l+1);
	return max(g[z][l],g[z][r-(1<<z)+1]);
}
inline void Right(){
	if(pos<R){
		tim-=(R-pos); pos=R;
		if(tim<0) return;
	}
	int nxt=lower_bound(p+1,p+n+1,pos)-p;
	if(nxt>n){
		tim=0; return;
	}
	int l=nxt,r=n+1,mid;
	while(l<r){
		mid=(l+r)/2;
		if(val-s[nxt-1]<Calcf(nxt,mid)) r=mid;
		else l=mid+1;
	}
	if(l==n+1) R=p[n]+1;
	else{
		R=p[l];
		dir^=1;
	}
	if(R-pos<=tim){
		tim-=(R-pos);
		val+=s[l-1]-s[nxt-1];
		pos=R;
	}
	else{
		int END=pos+tim;
		tim=0;
		int lst=upper_bound(p+1,p+n+1,END)-p-1;
		val+=s[lst]-s[nxt-1];
	}
}
inline void Left(){
	if(pos>L){
		tim-=(pos-L); pos=L;
		if(tim<0) return;
	}
	int nxt=upper_bound(p+1,p+n+1,pos)-p-1;
	if(nxt<1){
		tim=0; return;
	}
	int l=0,r=nxt,mid;
	while(l<r){
		mid=(l+r+1)/2;
		if(val+s[nxt]<Calcg(mid,nxt)) l=mid;
		else r=mid-1;
	}
	if(l==0) L=p[1]-1;
	else{
		L=p[l];
		dir^=1;
	}
	if(pos-L<=tim){
		tim-=(pos-L);
		val+=s[nxt]-s[l];
		pos=L;
	}
	else{
		int END=pos-tim;
		tim=0;
		int lst=lower_bound(p+1,p+n+1,END)-p;
		val+=s[nxt]-s[lst-1];
	}
}
bool Check(){
	if(tim<=0) return 1;
	bool lf=0,rt=0;
	int id=lower_bound(p+1,p+n+1,L)-p;
	if(id>=1&&id<=n&&p[id]==L&&val<a[id]) lf=1;
	id=upper_bound(p+1,p+n+1,R)-p-1;
	if(id>=1&&id<=n&&p[id]==R&&val<a[id]) rt=1;
	return (lf&&rt);
}
void Main(){
	cin>>n>>Q;
	rep(i,1,n){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	rep(i,1,n) cin>>p[i];
	rep(i,1,n){
		f[0][i]=a[i]-s[i-1];
		g[0][i]=a[i]+s[i];
	}
	rep(i,1,18){
		rep(j,1,n-(1<<i)+1){
			f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
			g[i][j]=max(g[i-1][j],g[i-1][j+(1<<(i-1))]);
		}
	}
	while(Q--){
		cin>>val>>pos>>tim;
		L=R=pos; dir=1;
		while(tim>0){
			if(dir==1) Right();
			else Left();
			if(Check()) break;
		}
		cout<<val<<" ";
	}
	cout<<"\n";
	return;
}
signed main(){
	fastIO;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cid>>T;
	while(T--) Main();
	return 0;
}

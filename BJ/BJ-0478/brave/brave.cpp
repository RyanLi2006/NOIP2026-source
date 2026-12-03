#include<bits/stdc++.h>
using namespace std;
#define CO const
#define CC constexpr
#define RE return
#define FOR(I,l,r) for(int I(l);I<=(r);++I)
#define FER(I,r,l) for(int I(r);I>=(l);--I)
using ll=long long;using Ci=CO int;
using Cl=CO ll;
CC int LG(Ci x){RE x==0?-1:31^__builtin_clz(x);}
CC int N=5e5+5,Ln=20;
int n,q;
ll a[N];
int st[Ln][N];
ll b[N];
ll x,y,z;
int l,r;
bool gor(Ci e){
	Ci nr=r+(1<<e)-1;
	if(nr>n)RE 0;
	if(z<b[nr]-y)RE 0;
	if(x<st[e][r])RE 0;
	z-=b[nr]-y,y=b[nr];
	x+=a[nr]-a[r-1];
	r=nr+1;
	RE 1;
}
bool gol(Ci e){
	Ci nl=l-(1<<e)+1;
	if(nl<1)RE 0;
	if(z<y-b[nl])RE 0;
	if(x<st[e][nl])RE 0;
	z-=y-b[nl],y=b[nl];
	x+=a[l]-a[nl-1];
	l=nl-1;
	RE 1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;while(T--){
		cin>>n>>q;
		FOR(i,1,n){
			cin>>a[i];
			st[0][i]=a[i];
			a[i]+=a[i-1];
		}
		FOR(i,1,Ln-1)FOR(j,1,n-(1<<i)+1)
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		FOR(i,1,n)cin>>b[i];
		while(q--){
			cin>>x>>y>>z;
			r=lower_bound(b+1,b+1+n,y)-b,l=r-1;
			while(true){
				Ci al=l,ar=r;
				while(gor(0))FER(e,LG(n-r+1),0)gor(e);
				if(r==n+1)break;
				z-=b[r]-y,y=b[r];
				while(gol(0))FER(e,LG(l),0)gol(e);
				if(l==0)break;
				z-=y-b[l],y=b[l];
				if((z<=0)||(al==l&&ar==r))break;
			}
			cout<<x<<' ';
		}
		cout<<'\n';
	}
	RE 0;
}
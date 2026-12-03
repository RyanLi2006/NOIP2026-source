#include<bits/stdc++.h>
using namespace std;
#define qwe(i,l,r) for(int i=(l);i<=(r);++i)
#define ewq(i,l,r) for(int i=(l);i>=(r);--i)
#define qwex(e,x) for(int e=(x);e;e=ne[e])
#define int ll
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pc __builtin_popcountll
#define ppc __builtin_popcount
#define i128 __int128
#define low(x) ((x)&(-x))
#define fir first
#define sec second
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
const int N=5e5+5;
int n,q;
int a[N],b[N],s[N];
int f[N][22][2],lg[N];
void init(){
	qwe(i,1,n)f[i][0][0]=f[i][0][1]=a[i];
	qwe(j,1,lg[n]){
		qwe(i,1,n-(1<<j)+1){
			f[i][j][1]=max(f[i][j-1][1],f[i+(1<<j-1)][j-1][1]-s[i+(1<<j-1)-1]+s[i-1]);
			//~ printf("f[%lld][%lld][1]=%lld ",i,j,f[i][j][1]);
		}
		//~ cout<<'\n';
		qwe(i,(1<<j),n){
			f[i][j][0]=max(f[i][j-1][0],f[i-(1<<j-1)][j-1][0]-(s[i]-s[i-(1<<j-1)]));
			//~ printf("f[%lld][%lld][0]=%lld ",i,j,f[i][j][0]);
		}
		//~ cout<<'\n';
	};
	
}
int query(int sum,int x,int ti){
	int r=lower_bound(b+1,b+n+1,x)-b;
	int l=r-1;
	//~ cout<<l<<' '<<r<<'\n';
	//~ return 0;
	bool op=1;
	//表示还没有击败的怪物区间
	while(ti){
		int lstl=l,lstr=r;
		//~ cout<<l<<' '<<r<<'\n';
		//~ printf("%lld %lld %lld %lld %lld\n",l,r,sum,x,ti);
		if(op){
			if(r==n+1)break;
			//不要忘记当前坐标
			ewq(i,19,0){
				if(r+(1<<i)-1<=n&&sum>=f[r][i][1]&&ti>=b[r+(1<<i)-1]-x){
					sum+=s[r+(1<<i)-1]-s[r-1];
					ti-=b[r+(1<<i)-1]-x;
					x=b[r+(1<<i)-1];
					r+=(1<<i);
				}
			};
			//你下一个肯定走不过去
			int len=min(ti,b[r]-x);
			x+=len;
			ti-=len;
			op=!op;
		}
		else{
			if(l==0)break;
			ewq(i,19,0){
				if(l>=(1<<i)&&sum>=f[l][i][0]&&ti>=x-b[l-(1<<i)+1]){
					sum+=s[l]-s[l-(1<<i)];
					ti-=x-b[l-(1<<i)+1];
					l-=(1<<i);
					x=b[l+1];
				}
			};
			int len=min(ti,x-b[l]);
			x-=len;
			ti-=len;
			op=!op;
			if(lstl==l)break;
		}
		//~ printf("%lld %lld %lld %lld %lld\n",l,r,sum,x,ti);
		//2 3 6 1 9
	}
	return sum;
}
void solve(){
	n=read();q=read();
	qwe(i,1,n)a[i]=read();
	qwe(i,1,n)b[i]=read();
	//~ if(op){
		//~ cout<<n<<' '<<q<<'\n';
		//~ qwe(i,1,n)cout<<a[i]<<' ';cout<<'\n';
		//~ qwe(i,1,n)cout<<b[i]<<' ';cout<<'\n';
	//~ }
	b[n+1]=1e17;
	b[0]=-1e17;
	qwe(i,1,n)s[i]=s[i-1]+a[i];
	init();
	while(q--){
		int sum=read(),x=read(),ti=read();
		//~ if(op)cout<<sum<<' '<<x<<' '<<ti<<'\n';
		cout<<query(sum,x,ti)<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	qwe(i,2,N-5)lg[i]=lg[i>>1]+1;
	read();int T=read();
	qwe(i,1,T)solve();
}

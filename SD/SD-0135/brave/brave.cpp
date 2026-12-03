#include <bits/stdc++.h>
#define int long long
#define ret return
#define mp make_pair
#define mid (l+r>>1)
using namespace std;
int read(){
	int s=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();ret s*f;
}
const int N=5e5+10,INF=1e18;
int a[N],b[N],st[N][21],c[N];
int query(int l,int r){int len=c[r-l+1];ret max(st[l][len],st[r-(1<<len)+1][len]);}
int sum(int l,int r){if(l>r)ret 0;ret a[r]-a[l-1];}
void solve(){
	int n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=st[i][0]=read();
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	for(int i=1;i<=n;i++)b[i]=read(),c[i]=log2(i);
	b[0]=-INF,b[n+1]=INF;
	for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
	while(q--){
		int atk=read(),id=read(),t=read(),to=1;
		int L=lower_bound(b+1,b+1+n,id)-b,R=L-1;//cerr<<L<<' '<<R<<endl;
		while(true){
			if(to==1){
				if(b[R+1]-id>t)break;
				int l=R+1,r=n;
				while(l<=r){
					if(query(R+1,mid)>atk||b[mid]-id>t)r=mid-1;
					else l=mid+1;
				}
				atk+=sum(R+1,r);
				if(b[l]-id>t)break;
				t-=b[l]-id;id=b[l];R=r;
				if(st[R+1][0]>atk)to=-to;
				//cerr<<atk<<' '<<id<<' '<<L<<' '<<R<<' '<<t<<endl;
			}
			else{
				if(id-b[L-1]>t)break;
				int l=1,r=L-1;
				while(l<=r){
					if(query(mid,L-1)>atk||id-b[mid]>t)l=mid+1;
					else r=mid-1;
				}
				atk+=sum(l,L-1);
				//cerr<<atk<<' '<<id<<' '<<L<<' '<<R<<' '<<t<<endl;
				if(id-b[r]>t)break;
				t-=id-b[r];id=b[r];L=l;
				if(st[L-1][0]>atk)to=-to;
			}
			if(st[L-1][0]>atk&&st[R+1][0]>atk)break;
		}
		if(q)printf("%lld ",atk);
		else printf("%lld",atk);
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int op=read(),t=read();while(t--)solve();
	ret 0;
}

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,inf=0x3f3f3f3f3f3f3f3f;
int c,T;
int n,q;
int a[N],x[N],sum[N];
struct lis{
	int li,ri;
	int id;
}li[N];
void del(int p){
	li[li[p].li].ri=li[p].ri;
	li[li[p].ri].li=li[p].li;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=inf;
		int b,y,ti;
		while(q--){
			cin>>b>>y>>ti;
			for(int i=1;i<=n;i++)
				li[i]={i-1,i+1,i};
			int fac=1,pos=-1;
			while(ti){
				if(pos==-1){
					int p=lower_bound(x+1,x+n+2,y)-x;
					if(p>n) ti=0;
					else{
						pos=p;
						if(x[p]-y>ti) ti=0;
						else{
							ti-=x[p]-y;
							if(b>=a[p]) b+=a[p],del(p);
							else fac=-1;
						}
					}
				}
				else if(fac==1){
					int p=li[pos].ri;
					if(p>n) ti=0;
					else if(ti<x[p]-x[pos]) ti=0;
					else{
						ti-=x[p]-x[pos];
						if(b>=a[p]){
							pos=p;
							b+=a[p];
							del(p);
						}
						else if(b<a[pos]) ti=0;
						else{
							pos=p;
							fac=-1;
						}
					}
				}
				else{
					int p=li[pos].li;
					if(p<1) ti=0;
					else if(ti<x[pos]-x[p]) ti=0;
					else{
						ti-=x[pos]-x[p];
						if(b>=a[p]){
							pos=p;
							b+=a[p];
							del(p);
						}
						else if(b<a[pos]) ti=0;
						else{
							pos=p;
							fac=1;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=a[i]+sum[i-1];
			g[i]=a[i]-sum[i-1];
			f[i]=a[i]+sum[i];
		}
		g[n+1]=inf;
		tp=0;
		for(int i=1;i<=n+1;i++){
			while(tp&&g[st[tp]]<g[i]){
				ge[i].push_back(st[tp]);
				gp[st[tp--]]=i;
			}
			st[++tp]=i;
		}
		f[0]=inf;
		tp=0;
		for(int i=n;i>=0;i--){
			while(tp&&f[st[tp]]<f[i]){
				fe[i].push_back(st[tp]);
				fp[st[tp--]]=i;
			}
			st[++tp]=i;
		}
		dfsg1();
		dfsg2();
		dfsf1();
		dfsf2();
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=inf;
		int b,y,ti;
		while(q--){
			cin>>b>>y>>ti;
			int fac=1,l=lower_bound(x+1,x+n+2,y)-x,r=l-1;
			while(ti){
				if(fac==1){
					int x=idg[r+1];
					while(ng[topg[x]]<=b-sum[r]) x=gp[topg[x]];
					lower_bound()
					fac=-1;
				}
			}
		}
		cout<<'\n';
*/

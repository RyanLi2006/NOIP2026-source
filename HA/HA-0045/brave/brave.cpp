#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
inline ll read(){
	ll x=0; int f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=500005;
int n,q,a[N],x[N],C,ls[N],sum[N];
bool vis[N];
map<int,int>mp;
set<int>o;
void solve1(){
	int now=0,pre=0;
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++){
		if(now<a[i]){
			pre+=a[i]-now;
			now=a[i];
		}
		now+=a[i];
		ls[i]=pre;
	}
	for(int z=1;z<=q;z++){
		int b=read(),y=read(),zz=read();
		int l=0,r=n;
		while(l<r){
			int mid=(l+r+1)>>1;
			if(ls[mid]<=b) l=mid;
			else		   r=mid-1;
		}
		int t=y+zz;
		int lim=l;
		l=0,r=n;
		while(l<r){
			int mid=(l+r+1)>>1;
			if(x[mid]<=t) l=mid;
			else		  r=mid-1;
		}
		lim=min(lim,l);
		cout<<b+sum[lim];
		if(z!=q) cout<<' ';
	}
	cout<<'\n';
}
void solve(){
	mp.clear();
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read(),mp[x[i]]=i;
	if(C>=15&&C<=17){
		solve1();
		return ;
	}
	for(int z=1;z<=q;z++){
		int b=read(),y=read(),r=read();
		memset(vis,0,sizeof(vis));
		int op=1,pos=y;
		int fl=0;
		o.clear(); for(int i=1;i<=n;i++) o.insert(x[i]);
		while(1){
			int to;
			if(op==1){
				auto z=o.upper_bound(pos);
				if(z==o.end()) break;
				to=*z;
			}
			else{
				auto z=o.lower_bound(pos);
				if(z==o.begin()) break;
				z--;
				to=*z;
			}
			if(abs(pos-to)>r) break;
			int id=mp[to];
			if(a[id]>b){
				op=-op; fl++;
			}
			else{
				b+=a[id]; o.erase(o.find(to)); fl=0;
			}
			if(fl==2) break;
			r-=min(r,abs(pos-to));
			pos=to;
			if(!r) break;
		}
		cout<<b;
		if(z!=q) cout<<' ';
	}
	cout<<'\n';
}
signed main(){ freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);  C=read(); int t=read(); for(int i=1;i<=t;i++){ solve(); } return 0; }
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/

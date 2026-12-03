#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+10;
int n,q;
ll a[maxn],pre[maxn],f[maxn][21],g[maxn][21],h[maxn];
int query1(int i,ll val){
	for(int k=19;k>=0;k--){
		if(i+(1<<k)<=n and f[i+1][k]<=val) i+=(1<<k);
	}
	return i;
}
int query2(int i,ll val){
	for(int k=19;k>=0;k--){
		if(i-(1<<k)>=1 and g[i-1][k]<=val) i-=(1<<k);
	}
	return i;
}
inline int read(){
	int n=0;
	bool tag=0; char ch=getchar_unlocked();
	while(ch<'0' or ch>'9'){
		tag|=(ch=='-');
		ch=getchar_unlocked();
	}
	while(ch>='0' and ch<='9'){
		n=n*10+(ch^48);
		ch=getchar_unlocked();
	}
	return tag?-n:n;
}
inline ll readll(){
	ll n=0;
	bool tag=0; char ch=getchar_unlocked();
	while(ch<'0' or ch>'9'){
		tag|=(ch=='-');
		ch=getchar_unlocked();
	}
	while(ch>='0' and ch<='9'){
		n=n*10+(ch^48);
		ch=getchar_unlocked();
	}
	return tag?-n:n;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	// ios::sync_with_stdio(0);
	// cin.tie(0); cout.tie(0);
	// int C,T;cin>>C>>T;
	int C=read(),T=read();
	while(T--){
		// cin>>n>>q;
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			// cin>>a[i];
			a[i]=read();
			pre[i]=pre[i-1]+a[i];
			f[i][0]=a[i]-pre[i-1];
			g[i][0]=a[i]+pre[i];
		}
		for(int k=1;k<20;k++){
			for(int i=1;i+(1<<k)-1<=n;i++){
				f[i][k]=max(f[i][k-1],f[i+(1<<(k-1))][k-1]);
			}
			for(int i=n;i-(1<<k)+1>=1;i--){
				g[i][k]=max(g[i][k-1],g[i-(1<<(k-1))][k-1]);
			}
		}
		for(int i=1;i<=n;i++){
			// cin>>h[i];
			h[i]=read();
		}
		h[0]=-2e9,h[n+1]=2e9;
		while(q--){
			ll now=read();
			int pos=read();
			ll lim=readll();
			// ll now;
			// int pos;cin>>now>>pos;
			// ll lim;cin>>lim;
			int opt=1;
			int i=lower_bound(h+1,h+1+n,pos)-h;
			if(i==n+1){
				cout<<now<<' ';
				continue;
			}
			if(h[i]-pos>lim){
				cout<<now<<' ';
				continue;
			}
			if(a[i]>now){
				if(i==1){
					cout<<now<<' ';
					continue;
				}
				if(a[i-1]>now or h[i]-pos+h[i]-h[i-1]>lim){
					cout<<now<<' ';
					continue;
				}
				now+=a[i-1];
				lim-=h[i]-pos+h[i]-h[i-1];
				opt=-1;
				i--;
			}
			else{
				now+=a[i];
				lim-=h[i]-pos;
				opt=1;
			}
			int l=i,r=i;
			int tag=0;
			while(lim and tag<=1){
				ll cur=now;
				if(opt==1){
					if(r==n) break;
					int p=query1(r,now-pre[r]);
					if(p==n or h[p+1]-h[r]+h[p+1]-h[l]>lim){
						int tmp=min(p,(int)(upper_bound(h+1,h+1+n,h[r]+lim)-h-1));
						now+=pre[tmp]-pre[r];
						break;
					}
					now+=pre[p]-pre[r];
					lim-=h[p+1]-h[r]+h[p+1]-h[l];
					r=p;
					opt=-1;
				}
				else{
					if(l==1) break;
					int p=query2(l,now+pre[l-1]);
					if(p==1 or h[l]-h[p-1]+h[r]-h[p-1]>lim){
						int tmp=max(p,(int)(lower_bound(h+1,h+1+n,h[l]-lim)-h));
						now+=pre[l-1]-pre[tmp-1];
						break;
					}
					now+=pre[l-1]-pre[p-1];
					lim-=h[l]-h[p-1]+h[r]-h[p-1];
					l=p;
					opt=1;
				}
				if(cur==now) tag++;
				else tag=0;
			}
			cout<<now<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
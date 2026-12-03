#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int T,n,Q,a[N],pos[N],c[N],tt,ce,z[N],tp[N],g[N],pre[N],nxt[N];
void sc(){
	for(int i=1,h=0;i<=n;++i){
		z[i]=max(z[i-1],a[i]-h);
		h+=a[i];
		g[i]=h;
	}while(Q--){
		int b,y,tim;
		cin>>b>>y>>tim;
		int p=upper_bound(z+1,z+1+n,b)-z-1,q=upper_bound(pos+1,pos+1+n,tim+pos[1]-y)-pos-1;
		p=min(p,q);
		cout<<b+g[p]<<' ';
	}
}void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>pos[i];
	if(ce>=15&&ce<=17)sc();
	else while(Q--){
		++tt;
		for(int i=1;i<=n;++i)pre[i]=i-1,nxt[i]=i+1;
		int b,y,tim,o=0;
		unordered_map<int,int>s;
		bool t=1;
		cin>>b>>y>>tim;
		int p=upper_bound(pos+1,pos+1+n,y)-pos;
		tim-=pos[p]-y;
		y=pos[p];
		if(tim>=0){
			if(b>=a[p]){
				c[p]=tt;
				b+=a[p];
				pre[nxt[p]]=pre[p];
				nxt[pre[p]]=nxt[p];
			}else t=0;
			while(o<n){
				if(t){
					p=nxt[p];
					if(p>n||!p||pos[p]-y>tim)break;
					if(s.count(p)&&s[p]==b)break;
					tim-=pos[p]-y;
					y=pos[p];
					if(c[p]<tt){
						if(b>=a[p]){
							++o;
							c[p]=tt;
							b+=a[p];
							pre[nxt[p]]=pre[p];
							nxt[pre[p]]=nxt[p];
						}else t=0,s[p]=b;
					}
				}else{
					p=pre[p];
					if(!p||y-pos[p]>tim)break;
					if(s.count(p)&&s[p]==b)break;
					tim-=y-pos[p];
					y=pos[p];
					if(c[p]<tt){
						if(b>=a[p]){
							++o;
							c[p]=tt;
							b+=a[p];
							pre[nxt[p]]=pre[p];
							nxt[pre[p]]=nxt[p];
						}else t=1,s[p]=b;
					}
				}
			}
		}cout<<b<<" ";
	}cout<<'\n';
}signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>ce>>T;
	while(T--)solve();
	return 0;
}

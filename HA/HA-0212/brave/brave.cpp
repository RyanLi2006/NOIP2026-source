#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
int id,t,n,m,u,a[N],b[N],v[N],nw,lsts[N],hd[N],val[N],idx;
ll qz[N];
vector<ll>ls;
struct ask{
	ll w,t;
	int x,l,r,op;
}g[N],jj;
void add(int x,int y){
	val[++idx]=y;
	lsts[idx]=hd[x];
	hd[x]=idx;
}
int fd(int x){
	return lower_bound(ls.begin(),ls.end(),x)-ls.begin()+1;
}
void solver(){
	for(int i=1;i<=u;i++)hd[i]=0;
	idx=0;
	for(int i=1;i<=m;i++){
		if(g[i].t){
			if(g[i].w>=(1ll<<nw))continue;
			if(g[i].op==1){
				add(g[i].r,i);
			}
		}
	}
	int lst=u+1;
	for(int i=u;i>=1;i--){
		for(int j=hd[i];j;j=lsts[j]){
			int c=val[j];
			if(lst>u){
				int wz=upper_bound(ls.begin(),ls.end(),ls[g[c].x-1]+g[c].t)-ls.begin();
				if(wz>g[c].r)g[c].w+=qz[wz]-qz[g[c].r];
				g[c].t=0;
			}else{
				if(g[c].t>=ls[lst-1]-ls[g[c].x-1]){
					if(g[c].w+qz[lst-1]-qz[g[c].r]>=v[lst]){
						g[c].w+=qz[lst]-qz[g[c].r];
						g[c].t-=ls[lst-1]-ls[g[c].x-1];
						g[c].r=lst;
						g[c].x=lst;
					}else{
						if(g[c].t>=ls[lst-1]-ls[g[c].x-1]+ls[lst-1]-ls[lst-2]){
							g[c].w+=qz[lst-1]-qz[g[c].r];
							g[c].t-=ls[lst-1]-ls[g[c].x-1]+ls[lst-1]-ls[lst-2];
							g[c].r=lst-1;
							g[c].x=lst-1;
							g[c].op=0;
						}else{
							g[c].w+=qz[lst-1]-qz[g[c].r];
							g[c].t=0;
						}
					}
				}else{
					int wz=upper_bound(ls.begin(),ls.end(),ls[g[c].x-1]+g[c].t)-ls.begin();
					if(wz>g[c].r)g[c].w+=qz[wz]-qz[g[c].r];
					g[c].t=0;
				}
			}
		}
		if(v[i]>=(1ll<<nw-1))lst=i;
	}
}
void REV(){
	reverse(ls.begin(),ls.end());
	for(auto&c:ls)c=-c;
	for(int i=1;i<=m;i++){
		swap(g[i].l,g[i].r);
		g[i].l=u-g[i].l+1;
		g[i].r=u-g[i].r+1;
		g[i].x=u-g[i].x+1;
		g[i].op^=1;
	}
	reverse(v+1,v+u+1);
	for(int i=1;i<=u;i++)qz[i]=qz[i-1]+v[i];
}
void solvel(){
	REV();
	solver();
	REV();
}
signed main(){
//	system("fc brave10.ans brave.out /w");
//	return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>t;
	while(t--){
		cin>>n>>m;
		ls.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i],ls.push_back(b[i]);
		for(int i=1;i<=m;i++){
			cin>>g[i].w>>g[i].x>>g[i].t;
			ls.push_back(g[i].x);
		}
		sort(ls.begin(),ls.end());
		ls.resize(unique(ls.begin(),ls.end())-ls.begin());
		u=ls.size();
		for(int i=1;i<=u;i++)qz[i]=0,v[i]=0; 
		for(int i=1;i<=n;i++)b[i]=fd(b[i]),v[b[i]]=a[i];
		for(int i=1;i<=u;i++)qz[i]=qz[i-1]+v[i];
		for(int i=1;i<=m;i++)g[i].x=fd(g[i].x),g[i].l=g[i].r=g[i].x,g[i].op=1;
		jj=g[5];
		nw=1;
//		if(t!=32814)continue;
		while(1){
			int op=0;
			for(int i=1;i<=m;i++)if(g[i].t)op=1;
			if(!op)break;
			solver();
			solvel();
			solver();
			solvel();
			for(int i=1;i<=m;i++)if(g[i].t&&g[i].w<(1ll<<nw))g[i].t=0; 
			nw++;
		}
		for(int i=1;i<=m;i++)cout<<g[i].w<<" ";
		cout<<"\n";
//		if(g[5].w==902603458){
//			cerr<<t<<endl;
//			for(int i=1;i<=n;i++)cerr<<a[i]<<" ";
//			cerr<<endl; 
//			for(int i=1;i<=n;i++)cerr<<b[i]<<" ";
//			cerr<<endl;
//			cerr<<jj.x<<" "<<jj.w<<" "<<jj.t<<endl;
//		}
	}
}
//10:00
//怎么每一场NOIP都需要卡常 

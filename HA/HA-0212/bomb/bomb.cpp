#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+5;
int id,t,n,m,mk[N],a[N],b[N],val[N],gs[N],fs[N],qzf[N],hzf[N],f[N],fr[N],g[N],fa[N],dep[N],ff[N][20],r1[N],r2[N],rs[N],d1[N],d2[N];
struct msg{
	int zd,cd;
	friend msg operator+(msg a,int b){
		if(b>a.zd)a.cd=a.zd,a.zd=b;
		else if(b>a.cd)a.cd=b;
		return a;
	}
	friend msg operator+(msg a,msg b){
		if(a.zd>b.zd)return {a.zd,max(a.cd,b.zd)};
		return {b.zd,max(a.zd,b.cd)};
	}
}qz[N],hz[N],v[N]; 
vector<int>e[N],jl;
void dfs(int x){
	mk[x]=1;
	v[x]={0,0};f[x]=0;
	for(auto c:e[x]){
		if(mk[c])continue;
		fa[c]=x;
		dfs(c);
		qz[c]=v[x];
		qzf[c]=f[x];
		f[x]=max(f[x],f[c]);
		v[x]=v[x]+g[c];
	}
	v[x]={0,0};f[x]=0;
	reverse(e[x].begin(),e[x].end());
	for(auto c:e[x]){
		if(mk[c])continue;
		hz[c]=v[x];
		hzf[c]=f[x];
		f[x]=max(f[x],f[c]);
		v[x]=v[x]+g[c];
	}
	g[x]=min(a[x]+v[x].zd+v[x].cd,b[x]);
	f[x]=max(f[x],g[x]);
	mk[x]=0;
}
void dfss(int x){
	mk[x]=1;
	msg tmp=v[x]+gs[x];
	for(auto c:e[x]){
		if(mk[c])continue;
		tmp=qz[c]+hz[c]+gs[x];
		gs[c]=min(a[x]+tmp.zd+tmp.cd,b[x]);
		fs[c]=max({fs[x],qzf[c],hzf[c],gs[c]});
		dfss(c);
	}
	mk[x]=0;
}
void init(int x){
	mk[x]=1;
	for(int i=1;i<=19;i++)ff[x][i]=ff[ff[x][i-1]][i-1];
	for(auto c:e[x]){
		if(mk[c])continue;
		dep[c]=dep[x]+1;
		ff[c][0]=x;
		init(c);
	}
	mk[x]=0;
}
int up(int x,int k){
	while(k){
		x=ff[x][__lg(k&-k)];
		k^=k&-k;
	}
	return x;
}
int lca(int a,int b){
	if(dep[a]>dep[b])swap(a,b);
	b=up(b,dep[b]-dep[a]);
	if(a==b)return a;
	for(int i=19;i>=0;i--){
		if(ff[a][i]!=ff[b][i])a=ff[a][i],b=ff[b][i];
	}
	return ff[a][0];
}
int dis(int x,int y){
	return dep[x]+dep[y]-2*dep[lca(x,y)];
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			e[x].push_back(y);
			e[y].push_back(x);
		}
		dfs(1);
		dfss(1);
		int zx=1;
		for(int i=1;i<=n;i++){
			val[i]=fs[i];
//			cerr<<i<<" "<<f[i]<<" "<<fs[i]<<" "<<qzf[i]<<" "<<hzf[i]<<" "<<gs[i]<<endl;
			for(auto c:e[i]){
				if(c==fa[i])continue;
				val[i]=max(val[i],f[c]);
			}
			if(val[i]<val[zx])zx=i;
		}
		for(int i=1;i<=m;i++)cin>>d1[i]>>d2[i],rs[i]=1e18;
//		for(zx=1;zx<=n;zx++){
			dfs(zx);
			dep[zx]=0;
			memset(ff[zx],0,sizeof(ff[zx]));
			init(zx);
			jl.clear();
			for(int i=1;i<=n;i++)if(i!=zx)jl.push_back(i);
			sort(jl.begin(),jl.end(),[&](int a,int b){
				if(f[a]==f[b])return dep[a]<dep[b];
				return f[a]>f[b];
			});
			int s1=zx,s2=zx,nw=0;
	//		cerr<<zx<<endl;
			r1[n-1]=0;
			for(int i=1;i<=jl.size();i++){
				int c=jl[i-1];
				r1[i-1]=f[c];
	//			cerr<<i<<" "<<c<<" "<<f[c]<<endl;
				int t1=dis(c,s1),t2=dis(c,s2);
				if(t1==max({nw,t1,t2})){
					nw=t1;
					s2=c;
				}else if(t2==max({nw,t1,t2})){
					nw=t2;
					s1=c;
				}
//				int sms=0;
//				for(int j=1;j<=i;j++){
//					for(int k=j+1;k<=i;k++){
//						sms=max(sms,dis(jl[j-1],jl[k-1]));
//					}
//					sms=max(sms,dis(zx,jl[j-1]));
//				}
//				cerr<<nw<<endl;
//				assert(nw==sms);
//                cerr<<i<<" "<<2*i-nw<<" "<<f[c]<<endl;
//cerr<<i<<" "<<nw<<" "<<dep[c]<<endl;
				r2[i]=2*i-nw;
			}
			for(int i=1;i<=m;i++){
//				cerr<<d1[i]<<" "<<d2[i]<<endl;
//				cin>>x>>y;
				int wz=upper_bound(r2+1,r2+n,d1[i])-r2-1;
//				cerr<<i<<" "<<d1[i]<<" "<<wz<<" "<<r2[wz]<<" "<<r2[wz+1]<<" "<<r1[wz]<<endl;
				rs[i]=min(rs[i],r1[wz]);
			}
//		}
		for(int i=1;i<=m;i++)cout<<rs[i]<<" ";
		cout<<"\n";
	}
}

//³¹µ×´óÁË 

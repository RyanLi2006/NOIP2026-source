#include<bits/stdc++.h>
using namespace std;
#define il inline
#define int long long
#define ll long long
bool St;
struct IO
{
	static const int Size=(1<<21);
	char buf[Size],*p1,*p2;
	int st[105],Top;
	~IO(){clear();}
	il void clear(){fwrite(buf,1,Top,stdout);Top=0;}
	il char gc(){return p1==p2&&(p2=(p1=buf)+fread(buf,1,Size,stdin),p1==p2)?EOF:*p1++;}
	il void pc(const char c){Top==Size&&(clear(),0);buf[Top++]=c;}
	IO& operator >>(char& c){while(c=gc(),c==' ' || c=='\n' || c=='\r');return *this;}
	template<typename T>il IO& operator >>(T& x)
	{
		x=0;char c=gc();bool f=0;
		while(!isdigit(c)){if(c=='-') f=1;c=gc();}
		while(isdigit(c)){x=(x<<1)+(x<<3)+(c^48);c=gc();}
		f?x=-x:0;
		return *this;
	}
	il IO& operator >>(string& s)
	{
		s="";char c=gc();
		while(c==' ' || c=='\n' || c=='\r') c=gc();
		while(c!=' ' && c!='\n' && c!='\r' && c!=EOF) s+=c,c=gc();
		return *this;
	}
	il IO& operator <<(const char c){pc(c);return *this;}
	template<typename T>il IO& operator <<(T x)
	{
		if(x<0) x=-x,pc('-');
		do st[++st[0]]=x%10,x/=10; while(x);
		while(st[0]) pc(st[st[0]--]+'0');
		return *this;
	}
	il IO& operator <<(const string s){for(auto c:s) pc(c);return *this;}
	il IO& operator <<(const char* c){for(int i=0;c[i];i++) pc(c[i]);return *this;}
} fin,fout;
#define fin cin
#define fout cerr
const int N=200010,inf=1e18;
int a[N],b[N],n,q,vis[N],fl[N],mxdep[N],son[N],lim1,lim2,f[N],x[N];
vector<int> g[N];
vector<int> pos;
void get_vis(int u,int fa)
{
	vis[u]=1;
	for(int v:g[u])
	{
		if(!fl[v] || v==fa) continue;
		get_vis(v,u);
	}
}
void get_son(int u,int fa)
{
	mxdep[u]=1;
	son[u]=0;
	f[u]=fa;
	for(int v:g[u])
	{
		if(!fl[v] || v==fa) continue;
		get_son(v,u);
		if(mxdep[v]+1>mxdep[u])
		{
			mxdep[u]=mxdep[v]+1;
			son[u]=v;
		}
	}
}
bool check()
{
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=1;i<=n;i++)
	{
		if(fl[i])
		{
			get_vis(i,0);
			break;
		}
	}
	int siz=0;
	for(int i=1;i<=n;i++) if(fl[i]) siz++;
	for(int i=1;i<=n;i++) if(fl[i] && !vis[i]) return false;
	for(int rt=1;rt<=n;rt++)
	{
		if(!fl[rt]) continue;
		get_son(rt,0);
		vector<int> tmp;
		tmp.push_back(mxdep[rt]-1);
		for(int j=1;j<=n;j++) if(fl[j] && j!=rt && j!=son[f[j]]) tmp.push_back(mxdep[j]);
		sort(tmp.begin(),tmp.end());
		reverse(tmp.begin(),tmp.end());
		int cnt=siz-1;
		for(int i:tmp) cnt+=i;
		for(int i=0;i<=min((int)tmp.size()-1,lim2);i++) cnt-=tmp[i];
//		if(siz==1)
//		{
//			fout<<"!@#:\n";
//			fout<<rt<<" "<<cnt<<"\n";
//			for(int i:tmp) fout<<i<<" ";
//			fout<<"\n";
//		}
		if(cnt<=lim1) return true;
	}
	return false;
}
void get_b(int u,int fa)
{
	pos.push_back(u);
	for(int v:g[u])
	{
		if(v==fa || fl[v]) continue;
		get_b(v,u);
	}
}
int dfs_ans(int u,int fa)
{
	vector<int> tmp;
	x[u]=a[u];
	int ret=0;
	for(int v:g[u])
	{
		if(v==fa || fl[v]) continue;
		ret=max(dfs_ans(v,u),ret);
		tmp.push_back(x[v]);
	}
	sort(tmp.begin(),tmp.end());
	reverse(tmp.begin(),tmp.end());
	if(tmp.size())
	{
		if(tmp.size()==1) x[u]+=tmp[0];
		else x[u]+=tmp[0]+tmp[1];
	}
	x[u]=min(x[u],b[u]);
	ret=max(ret,x[u]);
	return ret;
}
int get_ans(int u)
{
	pos.clear();
	get_b(u,0);
	int ret=inf;
	for(int i:pos) ret=min(ret,dfs_ans(i,0));
	return ret;
}
bool Ed;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cerr<<(&St-&Ed)/1024.0/1024.0<<"\n";
	int c,T;fin>>c>>T;
	while(T--)
	{
		fin>>n>>q;
		for(int i=1;i<=n;i++) fin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;fin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--)
		{
			int ans=inf;
			fin>>lim1>>lim2;
			for(int S=1;S<(1<<n);S++)
			{
				for(int i=1;i<=n;i++) fl[i]=S>>(i-1)&1;
//				fout<<S<<"\n";
				if(!check())
				{
//					fout<<S<<"\n";
					continue;
				}
//				fout<<S<<"\n";
				int val=0;
				for(int i=1;i<=n;i++)
				{
					if(!(S>>(i-1)&1)) continue;
					for(int j:g[i])
					{
						if(S>>(j-1)&1) continue;
						val=max(val,get_ans(j));
					}
				}
				ans=min(ans,val);
			}
			fout<<ans<<" ";
		}
		fout<<"\n";
	}
	return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 2
*/

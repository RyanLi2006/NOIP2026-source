#include<bits/stdc++.h>
#define int long long
#define fre freopen("brave.in","r",stdin),freopen("brave.out","w",stdout)
using namespace std;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
const int MAXN=5e5+34;
struct asd{
	int pre,prel,nxt,nxtl;
}g[MAXN*5];
int c,n,q,t,que[MAXN][3],a[MAXN],x[MAXN*5],vis[MAXN*5],Vis[MAXN],cnt,stk[MAXN*5];
unordered_map<int,int> mp;
set<int> st;
signed main()
{
	for(fre,c=read(),t=read();t;t--,printf("\n"))
	{
		n=read(),q=read(),st.clear(),st.insert(-1e9-4),st.insert(1e9+4),cnt=0;
		if(15<=c&&c<=17)
		{
			for(int i=1;i<=n;i++) a[i]=read();
			for(int i=1;i<=n;i++) x[i]=read(),st.insert(x[i]);
			for(int i=1;i<=q;i++) que[i][0]=read(),que[i][1]=read(),que[i][2]=read(),st.insert(que[i][2]);
			while(!st.empty()) mp[(*st.begin())]=++cnt,st.erase(st.begin());
			for(int i=1;i<=n;i++) vis[mp[x[i]]]=a[i];
			for(int i=1;i<=cnt;i++) vis[i]+=vis[i-1];
			for(int i=1;i<=cnt;i++) if(vis[i]-vis[i-1]*2>=vis[stk[stk[0]]]-vis[stk[stk[0]]-1]*2) stk[++stk[0]]=i;
			for(int i=1;i<=q;i++)
			{
				int l=1,r=stk[0];
				while(l<r)
				{
					int mid=(l+r)/2;
					if(vis[stk[mid]]>vis[stk[mid]-1]*2+que[i][0]) r=mid;
					else l=mid+1;
				}
				printf("%lld ",vis[min(stk[r]-1,mp[que[i][2]])]*2+que[i][0]),que[i][0]=que[i][1]=que[i][2]=0;
			}
			for(int i=1;i<=cnt;i++) mp[i]=vis[i]=0;
			for(int i=1;i<=n;i++) a[i]=x[i]=0;
			while(stk[0]>0) stk[stk[0]]=0,stk[0]--;
		}
		else
		{
			for(int i=1;i<=n;i++) a[i]=read();
			for(int i=1,rs;i<=n;i++) rs=read(),st.insert(rs),st.insert(rs-1),st.insert(rs+1),Vis[i]=rs;
			for(int i=1;i<=q;i++) que[i][0]=read(),que[i][1]=read(),que[i][2]=read(),st.insert(que[i][1]);
			while(!st.empty()) mp[(*st.begin())]=++cnt,x[cnt]=(*st.begin()),st.erase(st.begin());
			for(int i=1;i<=n;i++) vis[mp[Vis[i]]]=a[i];
			for(int i=1;i<cnt;i++) g[i+1].prel=g[i].nxtl=x[i+1]-x[i];
			g[2].prel=g[cnt-1].nxtl=0;
			for(int i=1;i<=cnt;i++) g[i].pre=i-1,g[i].nxt=i+1;
			for(int i=1;i<=q;i++)
			{
				que[i][1]=mp[que[i][1]];
				int l=que[i][1],r=que[i][1],las_l=cnt*2,las_r=cnt*2,walk=0,ans=que[i][0];
				while(las_l!=l||las_r!=r)
				{
					las_l=l,las_r=r;
					walk+=x[r]-x[l];
					if(walk>que[i][2]) break;
					while(r<cnt&&g[r].nxtl+walk<=que[i][2]&&ans>=vis[r+1]) ans+=vis[r+1],walk+=g[r].nxtl,r++;
					if(r==cnt||walk>=que[i][2]) break;
					walk+=x[r]-x[l];
					if(walk>que[i][2]) break;
					while(l>1&&g[l].prel+walk<=que[i][2]&&ans>=vis[l-1]) ans+=vis[l-1],walk+=g[l].prel,l--;
					if(l==cnt||walk>=que[i][2]) break;
				}
				printf("%lld ",ans),que[i][0]=que[i][1]=que[i][2]=0;
			}
			for(int i=1;i<=cnt;i++) mp[x[i]]=vis[i]=0,g[i].pre=g[i].nxt=g[i].prel=g[i].nxtl=0;
		}
		for(int i=1;i<=n;i++) Vis[i]=a[i]=0;
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
namespace Hoks
{
	#define int long long
	#define ls (p<<1)
	#define rs (ls|1)
	#define mid ((l+r)>>1)
	namespace Fast_IO
	{
		static char buf[1000000],*paa=buf,*pd=buf,ot[1000000];int length=0;
		#define getchar() paa==pd&&(pd=(paa=buf)+fread(buf,1,1000000,stdin),paa==pd)?EOF:*paa++
		inline int read()
		{
			char c(getchar());int x(0),t(1);
			while(!isdigit(c)){if(c=='-') t=-t;c=getchar();}
			while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
			return x*t;
		}
		inline void flush(){fwrite(ot,1,length,stdout);length=0;}
		inline void put(char c){if(length==999999) flush();ot[length++]=c;}
		inline void put(string s){for(char c:s) put(c);}
		inline void print(int x)
		{
			if(x<0) put('-'),x=-x;
			if(x>9) print(x/10);
			put(char(x%10+48));
		}
	}using namespace Fast_IO;
	const int N=5e5+10,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
	struct query{int x,p,t,id,l,r;}l[N],r[N];
	int n,m,tot,cnt,a[N],x[N],p[N],s[N],ans[N];//p for pre,s for suf
	int top,st[N];
	int pppp;
	inline bool cmpr(query xx,query y){return xx.p>y.p;}
	inline int getr(int xx,int w)
	{
		int l=1,r=top,res=0;
		while(l<=r) 
			if(w+p[st[mid]-1]-p[xx-1]>=a[st[mid]]) res=mid,r=mid-1;
			else l=mid+1;
		return res;
	}
	inline void solver()
	{
		if(tot==0) return;
		sort(r+1,r+1+tot,cmpr);
		int cur=1;top=0;
//		cout<<"RRRRRR ";
//		for(int i=1;i<=tot;i++) cout<<r[i].x<<" "<<r[i].p<<" "<<r[i].t<<" "<<r[i].id<<endl;cout<<endl;
		while(cur<=tot&&r[cur].p==0) ans[r[cur].id]=r[cur].x,cur++;
		for(int i=n;i>=1&&cur<=tot;i--)
		{
			while(top&&a[i]+p[st[top]-1]-p[i-1]>=a[st[top]]) top--;
			st[++top]=i;
			while(cur<=tot&&r[cur].p==i)
			{
				if(r[cur].x<a[r[cur].l]&&r[cur].x<a[r[cur].r]){ans[r[cur].id]=r[cur].x;cur++;continue;}
				int nr=getr(i,r[cur].x);
				if(nr==0)
				{
					if(i==1||r[cur].t-(x[i]-x[r[cur].l])<0) ans[r[cur].id]=r[cur].x;
					else l[++cnt]={r[cur].x,r[cur].l,r[cur].t-(x[i]-x[r[cur].l]),r[cur].id,r[cur].l,r[cur].r};
					cur++;continue;
				}
				if(nr==1)
				{
					if(x[n]-x[i]<=r[cur].t) ans[r[cur].id]=r[cur].x+p[n]-p[i-1];
					else
					{
						int q=upper_bound(x+1,x+1+n,x[i]+r[cur].t)-x-1;
						ans[r[cur].id]=r[cur].x+p[q]-p[i-1];
					}cur++;continue;
				}int nxt=st[nr-1]-1;
				if(x[nxt+1]-x[i]>=r[cur].t)
				{
					int q=upper_bound(x+1,x+1+n,x[i]+r[cur].t)-x-1;q=min(q,nxt);
					ans[r[cur].id]=r[cur].x+p[q]-p[i-1];cur++;continue;
				}int L=r[cur].l;
				if(x[nxt+1]-x[i]+x[nxt+1]-x[L]>r[cur].t)
					{ans[r[cur].id]=r[cur].x+p[nxt]-p[i-1];cur++;continue;}
				l[++cnt]=r[cur];l[cnt].x=r[cur].x+p[nxt]-p[i-1];
				l[cnt].p=L;l[cnt].t=r[cur].t-(x[nxt+1]-x[i]+x[nxt+1]-x[L]);
				l[cnt].r=nxt+1;cur++;
			}
		}tot=0;
	}
	inline bool cmpl(query xx,query y){return xx.p<y.p;}
	inline int getl(int xx,int w)
	{
		int l=1,r=top,res=0;
		while(l<=r)
			if(w+s[st[mid]+1]-s[xx+1]>=a[st[mid]]) res=mid,r=mid-1;
			else l=mid+1;
		return res;
	}
	inline void solvel()
	{
		if(cnt==0) return;
		sort(l+1,l+1+cnt,cmpl);
		int cur=1;top=0;
//		cout<<"LLLLLL ";
//		for(int i=1;i<=cnt;i++) cout<<l[i].x<<" "<<l[i].p<<" "<<l[i].t<<" "<<l[i].id<<endl;cout<<endl;
		while(cur<=cnt&&l[cur].p==0) ans[l[cur].id]=l[cur].x,cur++;
		for(int i=1;i<=n&&cur<=cnt;i++)
		{
			while(top&&a[i]+s[st[top]+1]-s[i+1]>=a[st[top]]) top--;
			st[++top]=i;
			while(cur<=cnt&&l[cur].p==i)
			{
				if(l[cur].x<a[l[cur].l]&&l[cur].x<a[l[cur].r]){ans[l[cur].id]=l[cur].x;cur++;continue;}
				int nl=getl(i,l[cur].x);
				if(nl==0)
				{
					if(i==n||l[cur].t-(x[l[cur].r]-x[i])<0) ans[l[cur].id]=l[cur].x;
					else r[++tot]={l[cur].x,l[cur].r,l[cur].t-(x[l[cur].r]-x[i]),l[cur].id,l[cur].l,l[cur].r};
					cur++;continue;
				}
				if(nl==1)
				{
					if(x[i]-x[1]<=l[cur].t) ans[l[cur].id]=l[cur].x+s[1]-s[i+1];
					else
					{
						int q=lower_bound(x+1,x+1+n,x[i]-l[cur].t)-x;
						ans[l[cur].id]=l[cur].x+s[q]-s[i+1];
					}cur++;continue;
				}int nxt=st[nl-1]+1;
				if(x[i]-x[nxt-1]>=l[cur].t)
				{
					int q=lower_bound(x+1,x+1+n,x[i]-l[cur].t)-x;q=max(q,nxt);
					ans[l[cur].id]=l[cur].x+s[q]-s[i+1];cur++;continue;
				}int R=l[cur].r;
				if(x[i]-x[nxt-1]+x[R]-x[nxt-1]>l[cur].t)
					{ans[l[cur].id]=l[cur].x+s[nxt]-s[i+1];cur++;continue;}
				r[++tot]=l[cur];r[tot].x=l[cur].x+s[nxt]-s[i+1];
				r[tot].p=R;r[tot].t=l[cur].t-(x[i]-x[nxt-1]+x[R]-x[nxt-1]);
				r[tot].l=nxt-1;cur++;
			}
		}cnt=0;
	}
	inline void solve()
	{
		n=read(),m=read();tot=cnt=0;
		for(int i=1;i<=n;i++) a[i]=read(),p[i]=p[i-1]+a[i];
		for(int i=1;i<=n;i++) x[i]=read();
		s[n+1]=0;for(int i=n;i>=1;i--) s[i]=s[i+1]+a[i];
		for(int i=1,b,y,t;i<=m;i++)
		{
			b=read(),y=read(),t=read();ans[i]=0;
			if(y>x[n]){ans[i]=b;continue;}
			int p=lower_bound(x+1,x+1+n,y)-x;
//			cout<<b<<" "<<y<<" "<<t<<" "<<p<<endl;
			if(t-(x[p]-y)<0){ans[i]=b;continue;}
			if(b>=a[p]) r[++tot]={b,p,t-(x[p]-y),i,p-1,p};
			else
			{
				p--;
				if(p<1){ans[i]=b;continue;}
				if(b<a[p]) ans[i]=b;
				else if(t-(x[p+1]-y)-(x[p+1]-x[p])>=0) l[++cnt]={b,p,t-(x[p+1]-y)-(x[p+1]-x[p]),i,p,p+1};
				else ans[i]=b;
			}
		}
		for(int i=1;i<=50;i++) solver(),solvel();
		for(int i=1;i<=m;i++) print(ans[i]),put(' ');put('\n');
		
//		cout<<m<<endl;
//		pppp++;
//		for(int i=1;i<=m;i++) if(ans[i]<0)
//		{
//			for(int j=1;j<=n;j++) cout<<a[j]<<" ";
//			cout<<endl;
//		}
		
	}
	inline void main()
	{
		int T=1;
		read();
		T=read();
//		T=10;
		while(T--) solve();
		genshin:;flush();
	}
}
signed main()
{
//	system("fc brave10.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Hoks::main();
	genshin:;return 0;
}
//至多 log 次转向 
//从右往左扫处理向右挑战，维护当前 peak 限制，二分得到转向位置
//再从左往右扫处理，最多只需要 O(log n) 次处理完所有询问。
// a[i]+s[j-1]-s[i-1]>=a[j] 则 i 限制更强，单调栈 
//注意标记每个询问已经打掉的怪物区间 (l,r) 
//被 fc 害了，以为大样例 6 挂了但后面都过，神秘完了。 

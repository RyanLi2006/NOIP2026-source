#include<bits/stdc++.h>
using namespace std;
long long neg=-(1LL<<62);
static char ib[1<<22],*ip1=ib,*ip2=ib; 
static inline int gc(){
	if(ip1==ip2)
	{
		ip2=ib+fread(ib,1,sizeof(ib),stdin);
		ip1=ib;
		if(ip1==ip2) return -1;
	} 
	return *ip1++;
}
static inline long long readll()
{
	int c=gc();
	while(c!='-'&&(c<'0'||c>'9'))\
	{
		if(c==-1) return -1;
		c=gc();
	}
	long long s=1;if(c=='-') s=-1,c=gc();
	long long v=0;
	while(c>='0'&&c<='9') v=v*10+c-'0',c=gc();
	return v*s;
}
static char ob[1<<22];static int op=0;
static inline void wh(char c)
{
	ob[op++]=c;
	if(op>(1<<22)-64)
	{
		fwrite(ob,1,op,stdout);
		op=0;
	}
}
static inline void wl(long long v)
{
	if(v<0) wh('-'),v=-v;
	char ttt[24];int n=0;
	do
	{
		ttt[n++]=char('0'+v%10);
		v/=10;
	}while(v);
	while(n--) wh(ttt[n]);
}
int n;
vector<long long> a,x,pf,D,E;
struct sm{
	int sz;
	vector<long long> tr;
	void init(const vector<long long> &v)
	{
		sz=1;while(sz<n) sz<<=1;
		tr.assign(2*sz,neg);
		for(int i=1;i<=n;i++) tr[sz+i-1]=v[i];
		for(int i=sz-1;i>=1;i--) tr[i]=max(tr[2*i],tr[2*i+1]);
	}
	int fgg(int l,long long T) const{
		if(l>n) return n+1;
		int u=l+sz-1;
		if(tr[u]>T) return l;
		while(u>1)
		{
			int par=u>>1;
			if((u&1)==0&&tr[u+1]>T)
			{
				u=u+1;
				break;
			}
			u=par;
		}
		if(u==1) return n+1;
		while(u<sz) u=(tr[2*u]>T)?2*u:2*u+1;
		int id=u-sz+1;
		return id<=n?id:n+1;
	}
	int lgg(int r,long long T) const{
		if(r<1) return 0;
		int u=r+sz-1;
		if(tr[u]>T) return r;
		while(u>1)
		{
			int par=u>>1;
			if((u&1)==1&&tr[u-1]>T)
			{
				u=u-1;
				break;
			}
			u=par;
		}
		if(u==1) return 0;
		while(u<sz) u=(tr[2*u+1]>T)?2*u+1:2*u;
		int id=u-sz+1;
		return id>=1?id:0;
	}
}sD,sE;
static inline long long solve(long long b,long long y,long long r)
{
	int s=int(upper_bound(x.begin()+1,x.begin()+n+1,y)-x.begin());
	int ld=s,rd=s-1;
	long long bb=b,pos=y,t=0;
	int dir=1;
	bool pz=0;
	while(1)
	{
		long long rem=r-t;
		if(dir==1)
		{
			int start=rd+1;
			if(start>n) return bb;
			long long T=b-pf[ld-1];
			int q=sD.fgg(start,T);
			int end=q-1;
			long long dtw=(q<=n)?(x[q]-pos):(x[n]-pos);
			if(dtw>rem)
			{
				if(end>=start)
				{
					long long reh=pos+rem;
					int z=int(upper_bound(x.begin()+start,x.begin()+end+1,reh)-x.begin())-1;
					if(z>=start) bb+=pf[z]-pf[start-1];
				}
				return bb;
			}
			if(end>=start) bb+=pf[end]-pf[start-1];
			rd=max(rd,end);
			if(q>n) return bb;
			t+=dtw;pos=x[q];dir=-1;
			bool zero=(end<start);
			if(zero&&pz) return bb;
			pz=zero;
		}
		else
		{
			int start=ld-1;
			if(start<1) return bb;
			long long T=b+pf[rd];
			int q=sE.lgg(start,T);
			int end=q+1;
			long long dtw=(q>=1)?(pos-x[q]):(pos-x[1]);
			if(dtw>rem)
			{
				if(end<=start)
				{
					long long reh=pos-rem;
					int z=int(lower_bound(x.begin()+end,x.begin()+start+1,reh)-x.begin());
					if(z<=start) bb+=pf[start]-pf[z-1];
				}
				return bb;
			}
			if(end<=start) bb+=pf[start]-pf[end-1];
			ld=min(rd,end);
			if(q<1) return bb;
			t+=dtw;pos=x[q];dir=1;
			bool zero=(end>start);
			if(zero&&pz) return bb;
			pz=zero;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c=readll();
	long long t=readll();
	while(t--)
	{
		n=int(readll());
		int q=int(readll());
		a.assign(n+2,0);x.assign(n+2,0);pf.assign(n+2,0);
		D.assign(n+2,0);E.assign(n+2,0);
		for(int i=1;i<=n;i++) a[i]=readll();
		for(int i=1;i<=n;i++) x[i]=readll();
		for(int i=1;i<=n;i++) pf[i]=pf[i-1]+a[i];
		for(int i=1;i<=n;i++) 
		{
			D[i]=a[i]-pf[i-1];
			E[i]=a[i]+pf[i];
		}
		sD.init(D);sE.init(E);
		for(int j=0;j<q;j++)
		{
			long long b=readll(),y=readll(),r=readll();
			wl(solve(b,y,r));
			wh(j==q-1?'\n':' ');
		}
	}
	fwrite(ob,1,op,stdout);
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define N 500005
#ifdef AAAA
	#define P(x) cout<<x
#else
	#define P(x)
#endif
int n,q,a[N];
long long s[N],x[N],kl[N],kr[N],ans[N];
struct Qry
{
	int b,l,r,id,fail;//怎么这么多，我不会要场切蓝了吧 
	long long x,k,t;
	bool operator<(Qry y)const
	{
		return k>y.k;
	}
};
vector<Qry> qryl,qryr;//red and blue
priority_queue<Qry> ds;//Diverse System?
//Desultory Signals.
//tried to use treap,stupid as i am
bool cmpl(Qry u,Qry v)
{
	return u.l>v.l;
}
bool cmpr(Qry u,Qry v)
{
	return u.r<v.r;
}
void lscan()
{
	sort(qryl.begin(),qryl.end(),cmpr);//首个未战胜在r+1 
	int p=0,len=qryl.size();
	while(p<len&&qryl[p].r==0) ds.push(qryl[p++]);
	for(int i=1;i<=n+1;++i)
	{
		while(!ds.empty()&&ds.top().k<kl[i])
		{
			Qry tmp=ds.top();
			ds.pop();
			long long nx=x[i];
			if(nx-tmp.x<=tmp.t)//有的是时间 
			{
				ans[tmp.id]=s[i-1]-s[tmp.l-1]+tmp.b;
				if(i==n+1) continue;
				if(tmp.r==i-1&&tmp.fail==1) continue;
				tmp.r=i-1,tmp.t-=nx-tmp.x,tmp.x=nx,tmp.k=tmp.b+s[i-1];
				tmp.fail=1;
				qryr.push_back(tmp);
			}
			else//最远走到x+t ,小于等于之 
			{
				int nr=upper_bound(x+1,x+1+n,tmp.x+tmp.t)-x-1;
				ans[tmp.id]=s[max(tmp.r,nr)]-s[tmp.l-1]+tmp.b;
			}
		}
		while(p<len&&qryl[p].r==i) ds.push(qryl[p++]);
	}
	qryl.clear();
}
void rscan()
{
	if(qryr.empty()) return;
	sort(qryr.begin(),qryr.end(),cmpl);
	int p=0,len=qryr.size();
	while(p<len&&qryr[p].l==n+1) ds.push(qryr[p++]);
	for(int i=n;i>=0;--i)
	{
		while(!ds.empty()&&ds.top().k<kr[i])
		{
			Qry tmp=ds.top();
			ds.pop();
			long long nx=x[i];
			if(tmp.x-nx<=tmp.t)//有的是时间 
			{
				ans[tmp.id]=s[tmp.r]-s[i]+tmp.b;
				if(i==0) continue;//边界不用回头 
				if(i+1==tmp.l&&tmp.fail==1) continue;//左右打不过就等死
				tmp.l=i+1,tmp.t-=tmp.x-nx,tmp.x=nx,tmp.k=tmp.b-s[i];
				tmp.fail=1;
				qryl.push_back(tmp);
			}
			else//最远走到x-t ,大于等于之 
			{
				int nl=lower_bound(x+1,x+1+n,tmp.x-tmp.t)-x;
				ans[tmp.id]=s[tmp.r]-s[min(nl,tmp.l)-1]+tmp.b;
			}
		}
		while(p<len&&qryr[p].l==i) ds.push(qryr[p++]);
	}
	qryr.clear();
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
//	P(t),P('\n');
	for(int tt=1;tt<=t;++tt)
	{
		cin>>n>>q;
//		if(tt==29) P(n),P(' '),P(q),P('\n');
//		P(q),P('\n');
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
//			if(tt==29) P(a[i]),P(' ');
			s[i]=s[i-1]+a[i],kl[i]=a[i]-s[i-1],kr[i]=a[i]+s[i];
		}
//		if(tt==29) P('\n');
		for(int i=1;i<=n;++i) 
		{
			cin>>x[i];
//			if(tt==29) P(x[i]),P(' ');
		}
		x[n+1]=1e18,x[0]=-1e18,kr[0]=kl[n+1]=1e18;//边界省特判 
		int b,y;
		long long r;
		for(int i=1;i<=q;++i)
		{
			cin>>b>>y>>r;
//			if(tt==29) P(b),P(' '),P(y),P(' '),P(r),P('\n');
			ans[i]=b;
			int pos=lower_bound(x+1,x+1+n,y)-x;
			qryl.push_back(Qry{b,pos,pos-1,i,0,y,b-s[pos-1],r});
		}
		while(!qryl.empty())
		{
			lscan();
			rscan(); 
		}
		for(int i=1;i<=q;++i) cout<<ans[i]<<' ';
		cout<<'\n';
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

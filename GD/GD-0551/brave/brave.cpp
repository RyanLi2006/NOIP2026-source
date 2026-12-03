#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ls u<<1
#define rs u<<1|1
const ll N=5e5+9,inf=2e18;
ll id,Q0,n,Q;
ll v[N],xx[N];
ll sv[N],Vl[N],Vr[N];
struct SegT
{
	struct node
	{
		ll mi;
	}T[N<<2];
	void pushup(ll u)
	{
		T[u].mi=max(T[ls].mi,T[rs].mi);
	}
	void build(ll u,ll l,ll r,string op)
	{
		if(l==r)
		{
			if(op=="Vr")T[u].mi=Vr[l];
			else T[u].mi=Vl[l];
			return;
		}
		ll mid=(l+r)>>1;
		build(ls,l,mid,op);
		build(rs,mid+1,r,op);
		pushup(u);
	}
	ll query(ll u,ll l,ll r,ll ql,ll qr)
	{
		if(qr<l||r<ql)return inf;
		if(ql<=l&&r<=qr)return T[u].mi;
		ll mid=(l+r)>>1,ret=-inf;
		if(ql<=mid)ret=max(ret,query(ls,l,mid,ql,qr));
		if(qr>mid)ret=max(ret,query(rs,mid+1,r,ql,qr));
		return ret;
	}
}A1,A2;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&id,&Q0);
	while(Q0--)
	{
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&v[i]);
			sv[i]=sv[i-1]+v[i];
		}
		for(int i=1;i<=n;i++)
		{
			Vr[i]=v[i]-sv[i-1];
			Vl[i]=v[i]-(sv[n]-sv[i]);
		}
		A1.build(1,1,n,"Vr");
		A2.build(1,1,n,"Vl");
		for(int i=1;i<=n;i++)
		scanf("%lld",&xx[i]);
		xx[0]=-inf,xx[n+1]=inf;
		while(Q--)
		{
			ll b,y,re;
			scanf("%lld%lld%lld",&b,&y,&re);
			ll cur=y,pos=lower_bound(xx+1,xx+n+1,y)-xx;
			ll l=pos-1,r=pos,op=1;
			ll flp=0;
			//l,r处是还没打的 
			while(1)
			{
				if(re<=0||flp>=2)break;
				if(op==1)//右 
				{
					if(r==n+1||xx[r]-cur>re)break;
					//先走到第一个还没打的右界 
					re-=(xx[r]-cur);
					cur=xx[r];
					if(b<v[r])
					{
						flp++;
						op^=1;
						continue;
					}
					//现在至少可以打r 
					ll il=r,ir=n,pos=r;
					while(il<=ir)
					{
						ll imid=(il+ir)>>1;
						if(-sv[r-1]+b>=A1.query(1,1,n,r,imid))pos=imid,il=imid+1;
						else ir=imid-1;
					}
				//	cout<<l<<" "<<r<<" "<<pos<<"\n";
					if(pos<n&&xx[pos+1]-cur<=re)//如果可以走到pos,pos+1走不了 
					{
						flp=1;
						op^=1;
						b+=sv[pos]-sv[r-1];
						re-=(xx[pos+1]-cur);//走到pos+1 
						cur=xx[pos+1];
						r=pos+1;
					}
					else if(pos==n&&xx[pos]-cur<=re)//向右不回头 
					{
						b+=sv[n]-sv[r-1];//r~n
						break;
					}
					else //如果不行 
					{
						//尽量往右走 
						ll npos=upper_bound(xx+r,xx+pos+1,cur+re)-xx-1;
						b+=sv[npos]-sv[r-1];
						break;
					}
				}
				else if(op==0)//左 
				{
					//先走到第一个还没打的左界 
					if(l==0||cur-xx[l]>re)break;
					re-=(cur-xx[l]);
					cur=xx[l];
					if(b<v[l])
					{
						flp++;
						op^=1;
						continue;
					}
					//现在至少可以打l
					ll il=1,ir=l,pos=l;
					while(il<=ir)
					{
						ll imid=(il+ir)>>1;
						if(-(sv[n]-sv[l])+b>=A2.query(1,1,n,imid,l))pos=imid,ir=imid-1;
						else il=imid+1;
					}
				//	cout<<b<<" ";
				//	cout<<l<<" "<<r<<" "<<pos<<"\n";
					if(pos>1&&cur-xx[pos-1]<=re)//如果可以走到pos,pos-1走不了 
					{
						flp=1;
						op^=1;
						b+=sv[l]-sv[pos-1];
						re-=(cur-xx[pos-1]);//走到pos-1;
						cur=xx[pos-1];
						l=pos-1; 
					}
					else if(pos==1&&cur-xx[pos]<=re)//向左不回头 
					{
						b+=sv[l];
						break;
					}
					else 
					{
						//如果不行 
						//尽量往左走 
						ll npos=lower_bound(xx+1,xx+l+1,cur-re)-xx;
						b+=sv[l]-sv[npos-1];
						break;
					}
				}
			}
			printf("%lld ",b);
		}
		puts("");
	}
	return 0;
}

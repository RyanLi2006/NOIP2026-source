#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,M=1e9+5;
ll tree[N],w[N],x[N];
ll st[N][20];
int n,q;
map<ll,bool> mp;
int lowbit(int x)
{
	return x&(-x);
} 
void updata(int x,ll k)
{
	for(int i=x;i<=n;i+=lowbit(i))
	{
		tree[i]+=k;
	}
}
ll query(int x)
{
	ll sum=0;
	for(int i=x;i>0;i-=lowbit(i))
	{
		sum+=tree[i];
	}
	return sum;
}
bool check(int l,int r,ll zhan)
{
	int len=(r-l+1);
	len=log2(len);
	ll maxnp=max(st[l][len],st[r-(1<<len)+1][len]);
	return maxnp<=zhan;
}
void deal()
{
	cin>>n>>q;
	mp.clear();
	memset(tree,0,sizeof(tree));
	ll maxsum=0;
	for(int i=1;i<=n;i++)
	{
		cin>>w[i];//战力 
		maxsum+=w[i];
		st[i][0]=w[i];
	}
	w[n+1]=1e18;w[0]=1e18;st[n+1][0]=1e18;st[0][0]=1e18;x[0]=0;x[n+1]=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];//坐标 
		x[i]+=M;
		mp[x[i]]=i;
		updata(i,w[i]);
	}
	for(int i=1;i<=19;i++)
	{
		for(int j=0;j<=n+1-(1<<(i-1));j++)
		{
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	while(q--)
	{
		ll b;ll now;ll d;
		ll sum=0,maxn=0,minn=1e18;int maxx=0,minx=2e9,cnt=0;
		cin>>b>>now>>d;//攻击力 位置 时长
		now+=M;
		maxx=lower_bound(x+1,x+n+1,now)-x-1;
		minx=lower_bound(x+1,x+n+1,now)-x-1;
		bool vismaxx=0,visminx=0;
		bool face=1,start=1;//1向前 0向后 
		while(d>0)
		{
			cnt++;
			if(cnt>n) break;
			if(sum==maxsum) break;
			if(now>=x[n]&&face==1) break;
			if(face)
			{
				int pos=lower_bound(x+1,x+n+1,now)-x;
				if(start) pos--,start=0; 
				int l=pos+1,r=n,ans=pos;
				while(l<=r)//向右找到最远的最大战力 
				{
					int mid=(l+r)>>1;
					if(check(pos+1,mid,b))
					{
						l=mid+1;
						ans=mid;
					}
					else
					{
						r=mid-1;
					}
				}
				ll anspos=x[ans+1];
				if(ans==n) anspos=x[n];
				if(ans==n&&maxx==n&&vismaxx) break;
				if(anspos-now>=d)
				{
					if(now+d>maxn)
					{
						int posp=lower_bound(x+1,x+n+1,now+d)-x;
						if(mp[now+d]) posp++;
						b+=query(posp-1)-query(maxx);
					}
					d=0;
				}
				else
				{
					if(w[ans]<=b)
					{
						if(ans>=maxx) vismaxx=1;
						maxn=max(maxn,anspos);
						maxx=max(maxx,ans);
						ll op=query(ans)-query(pos);
						b+=op-sum;
						sum+=op-sum;
						d-=anspos-now;
					}
					now=anspos;
					if(ans==n)
					{
						break;
					}
				}
				face=0;
			}
			else
			{
				int pos=lower_bound(x+1,x+n+1,now)-x;
				int l=1,r=pos-1,ans=pos;
				while(l<=r)//向左找到最远的最大战力 
				{
					int mid=(l+r)>>1;
					if(check(mid,pos-1,b))
					{
						r=mid-1;
						ans=mid;
					}
					else
					{
						l=mid+1;
					}
				}
				ll anspos=x[ans-1];
				if(ans==1) anspos=x[1];
				if(minx==1&&visminx) continue;
				if(now-anspos>=d)
				{
					if(now-d<minn)
					{
						int posp=lower_bound(x+1,x+n+1,now-d)-x;
						if(mp[now-d]) posp--;
						b+=query(minx)-query(posp-1);
					}
					d=0;
				}
				else
				{
					if(w[ans]<=b)
					{
						minn=min(minn,anspos);
						minx=max(minx,ans);
						if(ans<=minx) visminx=1;
						d-=now-anspos;
						ll op=query(pos-1)-(ans==1?0:query(ans-1));
						b+=op-sum;
						sum+=op-sum;
					}
					now=anspos;
//					if(ans==1)
//					{
//						break;
//					}
				}
				face=1;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
		deal();
	return 0;
}


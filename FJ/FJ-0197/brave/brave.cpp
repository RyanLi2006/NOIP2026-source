#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N=5e5+5,inf=1e18+5;

int C,T=1,n,Q;

int a[N],x[N],f[N][20],sum[N],f2[N][20];

inline int get(int l,int r)
{
	int d=__lg(r-l+1);
	return max(f[l][d],f[r-(1<<d)+1][d]);
}

inline int get_2(int l,int r)
{
	int d=__lg(r-l+1);
	return max(f2[l][d],f2[r-(1<<d)+1][d]);
}

inline bool dis_1(int now,int pos,int l,int r,int res)
{
	return now-sum[l-1]>=get(l,r)&&(x[r]-pos<=res);
}

inline bool dis_2(int now,int pos,int l,int r,int res)
{
	return now+sum[r]>=get_2(l,r)&&(pos-x[l]<=res);
}

inline int work(int b,int y,int re)
{
	int ll=1,rr=n;
	while(ll<=rr)//第一个大于 y 位置的为 x[ll] 
	{
		int mid=(ll+rr)>>1;
		if(x[mid]<=y) ll=mid+1;
		else rr=mid-1;
	}
//	cout<<ll<<'\n';
	if(ll==n+1) return b;
	int l=ll-1,r=ll;
	int op=0,pos=y,now=b,res=re,cnt=0;
	while(res>0)
	{
		op^=1;
//		cout<<"op:"<<op<<" now:"<<now<<" pos:"<<pos<<" res:"<<res<<'\n';
		if(cnt==2) break;
		if(op)
		{
			int L=r,R=n;
			while(L<=R)//最远从 pos 可以走到 R 
			{
				int mid=(L+R)>>1;
				if(dis_1(now,pos,r,mid,res)) L=mid+1;
				else R=mid-1;
			}
//			cout<<"R:"<<R<<'\n';
			if(R<r) 
			{
				r=R+1;
				res-=x[R+1]-pos;
				pos=x[R+1];
				if(res<=0) break;
				cnt++;
				continue;
			}
			cnt=0;
			now+=sum[R]-sum[r-1];
			r=R+1;
			res-=x[R+1]-pos;
			pos=x[R+1];
			if(R==n||res<=0) break;
		}
		else
		{
			int L=1,R=l;
			while(L<=R)//最远从 pos 可以走到 L 
			{
				int mid=(L+R)>>1;
				if(dis_2(now,pos,mid,l,res)) R=mid-1;
				else L=mid+1;
			}
//			cout<<"L:"<<L<<'\n';
			if(L>l) 
			{
				l=L-1;
				res-=pos-x[L-1];
				pos=x[L-1];
				cnt++;
				if(res<=0) break;
				continue;
			}
			cnt=0;
			now+=sum[l]-sum[L-1];
			l=L-1;
			res-=pos-x[L-1];
			pos=x[L-1];
			if(L==1||res<=0) break;
		}
	}
	return now;
}

inline void solve()
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		f[i][0]=a[i]-sum[i-1];
		f2[i][0]=a[i]+sum[i];
	}
//	for(int i=1;i<=n;i++) cout<<"i:"<<i<<" sum:"<<sum[i]<<" b:"<<b[i]<<" c:"<<c[i]<<'\n';
	for(int j=1;j<=19;j++)
	{
		for(int i=1;i<=n;i++)
		{
			f[i][j]=max(f[i][j-1],(i+(1<<(j-1))>n?-inf:f[i+(1<<(j-1))][j-1]));
			f2[i][j]=max(f2[i][j-1],f2[i+(1<<(j-1))][j-1]);
//			cout<<i<<' '<<j<<' '<<f[i][j]<<' '<<f2[i][j]<<'\n';
		}	
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	x[n+1]=x[n];
	x[0]=x[1];
	for(int b,y,r,i=1;i<=Q;i++)
	{
		cin>>b>>y>>r;
		cout<<work(b,y,r)<<' ';
	}
	cout<<'\n';
	
}

signed main()
{
//	cout<<1.0*sizeof(f)/1024/1024*2+1.0*sizeof(a)*5/1024/1024;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}


/*

3 1
30 2 30
-1000000000 0 1000000000

27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2






*/

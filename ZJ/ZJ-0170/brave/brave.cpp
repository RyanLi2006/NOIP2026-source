// brave.cpp
#include<bits/stdc++.h>
bool Mst;
using namespace std;
using ll=long long;
using pii=pair<int,int>;
#define int ll
const int N=5e5+5,inf=1e18;
struct ST
{
	int a[21][N];
	void init(int n)
	{
		for(int k=1;k<=20;k++)
			for(int i=1;i+(1<<(k-1))<=n;i++)
				a[k][i]=max(a[k-1][i],a[k-1][i+(1<<(k-1))]);
	}
	inline int qry(int l,int r)
	{
		int k=__lg(r-l+1);
		return max(a[k][l],a[k][r-(1<<k)+1]);
	}
}st1,st2;
int a[N],x[N],s[N],ans[N];
bool Med;
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cerr<<abs((&Mst)-(&Med))/1024.0/1024<<" MB\n";
	int c,tc;cin>>c>>tc;
	while(tc--) [&]()->void
	{
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-inf,x[n+1]=inf;
		a[0]=a[n+1]=inf;
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)
		{
			st1.a[0][i]=a[i]-s[i-1];
			st2.a[0][i]=a[i]+s[i];
		}
		st1.init(n),st2.init(n);
		for(int qc=1;qc<=q;qc++)
		{
			int b,y,r,p=n+1;cin>>b>>y>>r;
			{
				int L=0,R=n;
				while(L<=R)
				{
					int mid=(L+R)>>1;
					if(x[mid]>y) p=mid,R=mid-1;
					else L=mid+1;
				}
			}
//			cerr<<p<<"\n";
			int L=p-1,R=p,cur=y;
			bool dir=1;
			while(r>0&&(a[L]<=b||a[R]<=b))
			{
//				cerr<<"#"<<dir<<"\n";
				if(dir) // right
				{
					int le=R,ri=n+1,tar=R;
					while(le<=ri)
					{
						int mid=(le+ri)>>1;
						if(x[mid]-cur>r||st1.qry(R,mid)>b-s[R-1]) tar=mid,ri=mid-1;
						else le=mid+1;
					}
//					cerr<<tar<<"\n";
					r-=x[tar]-cur;
					cur=x[tar];
					b+=s[tar-1]-s[R-1];
					R=tar;
				}
				else // left
				{
					int le=0,ri=L,tar=L;
					while(le<=ri)
					{
						int mid=(le+ri)>>1;
						if(cur-x[mid]>r||st2.qry(mid,L)>b+s[L]) tar=mid,le=mid+1;
						else ri=mid-1;
					}
//					cerr<<tar<<"\n";
					r-=cur-x[tar];
					cur=x[tar];
					b+=s[L]-s[tar];
					L=tar;
				}
				dir^=1;
//				cerr<<L<<" "<<R<<"\n";
			}
//			cerr<<"ans="<<b<<"\n";
			ans[qc]=b;
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
		cout<<"\n";
	}();
//	cerr<<clock()/1000.0<<" ms"<<"\n";
}

/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/

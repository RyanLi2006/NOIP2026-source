#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=500010,N=19,INF=1e18;
int cid,tst,n,q,a[M],b[M],x[M],lg[M],f[N][M],pos,s,t,nl,nr,fl;
int qry(int l,int r)
{
	int w=lg[r-l+1];
	return max(f[w][l],f[w][r-(1<<w)+1]); 
} 
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	for(int i=2;i<M;++i)lg[i]=lg[i>>1]+1;
	cin>>cid>>tst;
	while(tst--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i],f[0][i]=a[i],b[i]=b[i-1]+a[i];
		a[0]=INF,a[n+1]=INF;
		for(int i=1;i<=n;++i)cin>>x[i];
		x[0]=-INF,x[n+1]=INF; 
		for(int j=1;(1<<j)<=n;++j)
			for(int i=1;i+(1<<j)-1<=n;++i)
				f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
		while(q--)
		{
			cin>>s>>pos>>t,fl=1;
			nl=lower_bound(x+1,x+n+1,pos)-x-1,nr=nl+1;
			while(1)
			{
//				cout<<pos<<' '<<nl<<' '<<nr<<' '<<s<<' '<<t<<' '<<fl<<'\n';
//				if(pos==1&&nl==2&&nr==3&&s==6&&t==9)break;
				if((x[nr]-pos>t||a[nr]>s)&&(pos-x[nl]>t||a[nl]>s))break;
				else if(fl==1)
				{
					if(nr==n+1||x[nr]-pos>t)break;
					for(int i=lg[n-nr+1];i>=0;--i)
						if(nr+(1<<i)-1<=n&&f[i][nr]<=s&&x[nr+(1<<i)-1]-pos<=t)
							s+=b[nr+(1<<i)-1]-b[nr-1],
							t-=x[nr+(1<<i)-1]-pos,
							pos=x[nr+(1<<i)-1],
							nr+=(1<<i);
					if(nr==n+1||x[nr]-pos>t)break;
					t-=x[nr]-pos,pos=x[nr];
					if(a[nr]>s)fl=-1;
				}
				else
				{
					if(!nl||pos-x[nl]>t)break;
					for(int i=lg[nl];i>=0;--i)
						if(nl-(1<<i)+1>0&&f[i][nl-(1<<i)+1]<=s&&pos-x[nl-(1<<i)+1]<=t)
							s+=b[nl]-b[nl-(1<<i)],
							t-=pos-x[nl-(1<<i)+1],
							pos=x[nl-(1<<i)+1],
							nl-=(1<<i);
					if(!nl||pos-x[nl]>t)break;
					t-=pos-x[nl],pos=x[nl];
					if(a[nl]>s)fl=1;
				}
			}
			cout<<s<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

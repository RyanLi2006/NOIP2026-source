#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,n,p;
long long a[5005];
inline long long qpower(long long a,long long b){
	long long res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%mod; 
		} 
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
vector<long long>g2[15],g3[75],g4[1005],g5[8005],g6[120005];
bool hv[10];
long long ss[10];
long long q2[15],q3[75],q4[1005],q5[8005],q6[120005];
void dfs2(long long cs){
	long long i,l,r,x;
	if(cs==3)
	{
		long long nw=0,j=1,sum=0;
		for(i=cs-1;i>=1;i--)
		{
			nw=nw+j*ss[i];
			j=j*cs;
			sum+=ss[i];
		}
		q2[nw]=qpower(p,sum);
		if(hv[cs-1])
		{
			return;
		}
		for(l=1;l<cs;l++)
		{
			for(r=l;r<cs;r++)
			{
				for(x=l;x<=r;x++)
				{
					long long nww=0;
					j=1;
					for(i=cs-1;i>=1;i--)
					{
						nww=nww+j*((i>=l&&i<=r)?x:ss[i]);
						j=j*cs;
					}
					g2[nw].push_back(nww);
				}
			}
		}
		return;
	}
	for(i=0;i<=2;i++)
	{
		ss[cs]=i;
		dfs2(cs+1);
	}
}
void dfs3(long long cs){
	long long i,l,r,x;
	if(cs==4)
	{
		long long nw=0,j=1,sum=0;
		for(i=cs-1;i>=1;i--)
		{
			nw=nw+j*ss[i];
			j=j*cs;
			sum+=ss[i];
		}
		q3[nw]=qpower(p,sum);
		if(hv[cs-1])
		{
			return;
		}
		for(l=1;l<cs;l++)
		{
			for(r=l;r<cs;r++)
			{
				for(x=l;x<=r;x++)
				{
					long long nww=0;
					j=1;
					for(i=cs-1;i>=1;i--)
					{
						nww=nww+j*((i>=l&&i<=r)?x:ss[i]);
						j=j*cs;
					}
					g3[nw].push_back(nww);
				}
			}
		}
		return;
	}
	for(i=0;i<=3;i++)
	{
		ss[cs]=i;
		dfs3(cs+1);
	}
}
void dfs4(long long cs){
	long long i,l,r,x;
	if(cs==5)
	{
		long long nw=0,j=1,sum=0;
		for(i=cs-1;i>=1;i--)
		{
			nw=nw+j*ss[i];
			j=j*cs;
			sum+=ss[i];
		}
		q4[nw]=qpower(p,sum);
		if(hv[cs-1])
		{
			return;
		}
		for(l=1;l<cs;l++)
		{
			for(r=l;r<cs;r++)
			{
				for(x=l;x<=r;x++)
				{
					long long nww=0;
					j=1;
					for(i=cs-1;i>=1;i--)
					{
						nww=nww+j*((i>=l&&i<=r)?x:ss[i]);
						j=j*cs;
					}
					g4[nw].push_back(nww);
				}
			}
		}
		return;
	}
	for(i=0;i<=4;i++)
	{
		ss[cs]=i;
		dfs4(cs+1);
	}
}
void dfs5(long long cs){
	long long i,l,r,x;
	if(cs==6)
	{
		long long nw=0,j=1,sum=0;
		for(i=cs-1;i>=1;i--)
		{
			nw=nw+j*ss[i];
			j=j*cs;
			sum+=ss[i];
		}
		q5[nw]=qpower(p,sum);
		if(hv[cs-1])
		{
			return;
		}
		for(l=1;l<cs;l++)
		{
			for(r=l;r<cs;r++)
			{
				for(x=l;x<=r;x++)
				{
					long long nww=0;
					j=1;
					for(i=cs-1;i>=1;i--)
					{
						nww=nww+j*((i>=l&&i<=r)?x:ss[i]);
						j=j*cs;
					}
					g5[nw].push_back(nww);
				}
			}
		}
		return;
	}
	for(i=0;i<=5;i++)
	{
		ss[cs]=i;
		dfs5(cs+1);
	}
}
void dfs6(long long cs){
	long long i,l,r,x;
	if(cs==7)
	{
		long long nw=0,j=1,sum=0;
		for(i=cs-1;i>=1;i--)
		{
			nw=nw+j*ss[i];
			j=j*cs;
			sum+=ss[i];
		}
		q6[nw]=qpower(p,sum);
		if(hv[cs-1])
		{
			return;
		}
		for(l=1;l<cs;l++)
		{
			for(r=l;r<cs;r++)
			{
				for(x=l;x<=r;x++)
				{
					long long nww=0;
					j=1;
					for(i=cs-1;i>=1;i--)
					{
						nww=nww+j*((i>=l&&i<=r)?x:ss[i]);
						j=j*cs;
					}
					g6[nw].push_back(nww);
				}
			}
		}
		return;
	}
	for(i=0;i<=6;i++)
	{
		ss[cs]=i;
		dfs6(cs+1);
	}
}
bool v2[15],v3[75],v4[1005],v5[8005],v6[120005];
long long ans;
void js2(long long now){
	long long i;
	ans=(ans+q2[now])%mod;
	v2[now]=true;
	for(i=0;i<g2[now].size();i++)
	{
		if(v2[g2[now][i]])
		{
			continue;
		}
		js2(g2[now][i]);
	}
}
void js3(long long now){
	long long i;
	ans=(ans+q3[now])%mod;
	v3[now]=true;
	for(i=0;i<g3[now].size();i++)
	{
		if(v3[g3[now][i]])
		{
			continue;
		}
		js3(g3[now][i]);
	}
}
void js4(long long now){
	long long i;
	ans=(ans+q4[now])%mod;
	v4[now]=true;
	for(i=0;i<g4[now].size();i++)
	{
		if(v4[g4[now][i]])
		{
			continue;
		}
		js4(g4[now][i]);
	}
}
void js5(long long now){
	long long i;
	ans=(ans+q5[now])%mod;
	v5[now]=true;
	for(i=0;i<g5[now].size();i++)
	{
		if(v5[g5[now][i]])
		{
			continue;
		}
		js5(g5[now][i]);
	}
}
void js6(long long now){
	long long i;
	ans=(ans+q6[now])%mod;
	v6[now]=true;
	for(i=0;i<g6[now].size();i++)
	{
		if(v6[g6[now][i]])
		{
			continue;
		}
		js6(g6[now][i]);
	}
}
int main(){

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		long long i;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==0)
			{
				cout<<(p+1)%mod<<"\n";
			}
			else
			{
				cout<<p<<"\n";
			}
			continue;
		}
		long long nw=0;
		if(n==2)
		{
			dfs2(1);
			hv[n]=true;
			ans=0;
			memset(v2,false,sizeof(v2));
			long long j=1;
			for(i=n;i>=1;i--)
			{
				nw+=a[i]*j;
				j*=(n+1);
			}
			js2(nw);
			cout<<ans<<"\n";
			continue;
		}
		if(n==3)
		{
			dfs3(1);
			hv[n]=true;
			ans=0;
			memset(v3,false,sizeof(v3));
			long long j=1;
			for(i=n;i>=1;i--)
			{
				nw+=a[i]*j;
				j*=(n+1);
			}
			js3(nw);
			cout<<ans<<"\n";
			continue;
		}
		if(n==4)
		{
			dfs4(1);
			hv[n]=true;
			ans=0;
			memset(v4,false,sizeof(v4));
			long long j=1;
			for(i=n;i>=1;i--)
			{
				nw+=a[i]*j;
				j*=(n+1);
			}
			js4(nw);
			cout<<ans<<"\n";
			continue;
		}
		if(n==5)
		{
			dfs5(1);
			hv[n]=true;
			ans=0;
			memset(v5,false,sizeof(v5));
			long long j=1;
			for(i=n;i>=1;i--)
			{
				nw+=a[i]*j;
				j*=(n+1);
			}
			js5(nw);
			cout<<ans<<"\n";
			continue;
		}
		if(n==6)
		{
			dfs6(1);
			hv[n]=true;
			ans=0;
			memset(v6,false,sizeof(v6));
			long long j=1;
			for(i=n;i>=1;i--)
			{
				nw+=a[i]*j;
				j*=(n+1);
			}
			js6(nw);
			cout<<ans<<"\n";
			continue;
		}
		cout<<0<<"\n";
	}

	return 0;
}


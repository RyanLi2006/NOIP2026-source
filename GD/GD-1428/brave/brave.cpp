#include <bits/stdc++.h>
#define int long long
#define For(i,n) for(int i=1;i<=n;i++)
#define Fors(i,l,r) for(int i=l;i<=r;i++)
using namespace std;

const int N=1e5+5,inf=1e16;
int id,T,n,q,gong[N],x[N],sgong[N],sx[N],tlimit[N];

void Solve(int sid)
{
	bool facePosi=true;
	int X=sx[sid],now=0,Time=0,l=0,r=0,Tlimit=tlimit[sid],Gong=sgong[sid];
	
	x[0]=-inf;x[n+1]=inf;
	
	Fors(i,0,n) if(x[i]<X and X<x[i+1])
	{
		now=i;
		l=i;
		r=i+1;
		break;
	}
	
	int DefeatRep=0;
	
	while(1)
	{
		int nxt=now;
		nxt=facePosi?r:l;
		
		Time+=abs(x[nxt]-X);
		if(Time>Tlimit or DefeatRep>=2) break;
		
		now=nxt;
		X=x[nxt];
		if(Gong>=gong[now])
		{
			Gong+=gong[now];
			facePosi?r++:l--;
			DefeatRep=0;
		}
		else
		{
			facePosi=!facePosi;
			DefeatRep++;
		}
	}
	cout<<Gong;
	if(sid!=q) cout<<' ';
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>id>>T;
	For(rep,T)
	{
		cin>>n>>q;
		For(i,n) cin>>gong[i];
		For(i,n) cin>>x[i];
		For(i,q)
		{
			cin>>sgong[i]>>sx[i]>>tlimit[i];
			Solve(i);
		}
		cout<<'\n';
	}
	return 0;
}

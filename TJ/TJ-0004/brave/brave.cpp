#include <bits/stdc++.h>
using namespace std;
namespace mynamespace
{
#define ll long long
ll n,q;
ll a[500005],x[500005];
ll suml[25][500005],mxl[25][500005],sumr[25][500005],mxr[25][500005];
void slove()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i],suml[0][i]=sumr[0][i]=mxl[0][i]=mxr[0][i]=a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=1;i<=24;i++)
		for(int j=1;j<=n;j++)
		{
			suml[i][j]=suml[i-1][j]+suml[i-1][max(1,j-(1<<(i-1)))];
			mxl[i][j]=max(mxl[i-1][j],mxl[i-1][max(1,j-(1<<(i-1)))]);
			sumr[i][j]=sumr[i-1][j]+sumr[i-1][min((int)(n),j+(1<<(i-1)))];
			mxr[i][j]=max(mxr[i-1][j],mxr[i-1][min((int)(n),j+(1<<(i-1)))]);
		}
	x[0]=-1e16;
	x[n+1]=1e16;
	for(int i=1;i<=q;i++)
	{
		ll k,pos,t;
		cin>>k>>pos>>t;
		bool flag=false;
		int r_start=upper_bound(x+0,x+n+2,pos)-x;
		int l_start=r_start-1;
		while(t>=0&&(k>=a[l_start]||k>=a[r_start]))
		{
			//找到当前方向上按照目前的能力能打败的最远距离
			if(flag==false)///向前(r)走 
			{
				int s=r_start; 
				for(int i=24;i>=0;i--)
				{
					ll real=min(n+1,r_start+(1<<i)-1ll);
					if(x[real]-pos<=t&&mxr[i][r_start]<=k)
					{
						t-=x[real]-pos;
						k+=sumr[i][r_start];
						pos=x[real];
						r_start=real+1;
					}	
				}
				//如果无法到达下一个地方，则结束；如果 可以到达，考虑 是否转向 
				if(t<x[r_start]-pos)
					break;
				if(s==r_start)//如果什么都没有打败 ，说明需要转向 .转向要 花时间。重章复拓地改 
					flag=!flag,t-=(x[r_start]-pos)*2; 
				continue;
			}
			else
			{
				int s=l_start;
				for(int i=24;i>=0;i--)
				{
					ll real=max(0ll,l_start-(1<<i)+1ll);
					if(pos-x[real]<=t&&mxl[i][l_start]<=k)
					{
						t-=pos-x[real];
						k+=suml[i][l_start];
						pos=x[real];
						l_start=real-1; 
					}
				}
				if(t<pos-x[l_start])
					break;
				if(s==l_start)
					flag=!flag,t-=(pos-x[l_start])*2;
				continue;
			}
		}
		cout<<k<<" ";
	}
	cout<<"\n";
	return ;
}
void main()
{
	int ID,t;
	cin>>ID>>t;
	for(int i=1;i<=t;i++)
		slove();
	return ;
}
};
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	mynamespace::main();
	return 0;
}

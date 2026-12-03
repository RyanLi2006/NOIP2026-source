#include<bits/stdc++.h>
#define int long long
using namespace std;
const int md=1e9+7;
//我们找到第一次覆盖就被确定为最终颜色的最靠左的
//可以一一对应
//想一下a_i!=0能不能做 
//好像会了 
const int N=5005;
void inline add(int &x,int y)
{
	x+=y-(x+y>=md?md:0);
}
void inline del(int &x,int y)
{
	x-=y-(x<y?md:0);
}
int inline inc(int x,int y)
{
	return x+y-(x+y>=md?md:0);
}
int inline sub(int x,int y)
{
	return x-y+(x<y?md:0);
}
int f[N][N],g[N][N],f1[N][2],h[N],a[N],pw[N],pw1[N],n; 
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		int pos;
		cin>>n>>pos;
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=1ll*pw[i-1]*pos%md;
		for(int i=1;i<=n;i++) pw1[i]=inc(pw1[i-1],pw[i]);
		for(int i=1;i<=n;i++)
			cin>>a[i];
	//	if(T!=0) continue;
		for(int i=0;i<=n;i++)
			for(int j=i;j<=n;j++)
				f[i][j]=g[i][j]=0;
		for(int i=0;i<=n;i++) f[i+1][i]=1;
		for(int len=1;len<=n;len++)
		{
			for(int l=1,r=len;r<=n;l++,r++)
			{	
				if(pos==1&&l>1&&n>500)
				{
					f[l][r]=f[l-1][r-1];
					continue;
				}
				for(int k=r;k>=l;k--)
				{
//					for(int p=l;p<=r;p++)
//					
				
					int res=0;
			//		add(res,1ll*f[l][k-1][min(k,p)]*f[k+1][r]%md*pw[p]%md);
					add(f[l][r],1ull*g[l][k-1]*f[k+1][r]%md);
					if(l==k) add(f[l][r],1ull*sub(pw1[r],pw1[k-1])%md*f[k+1][r]%md);
					//add(f[l][r],f[l][r][k+1]);
					add(g[l][r],1ll*f[l][r]*pw[k]%md);
				//	add(f[l][r],res);
				//	if(len==n) cout<<k<<' '<<f[l][r]<<endl;
				}
				
			}
		}
		
//		memset(f1,0,sizeof(f1));
//	//	cout<<g[1][0]<<' '<<g[1][1]<<' '<<f[2][2]<<' '<<f[1][0]<<' '<<f[2][2]<<' '<<f[1][2]<<endl;
//		f1[0][0]=1;
//		a[n+1]=0;
//		for(int i=1;i<=n+1;i++)
//		{
//			for(int j=0;j<i;j++)
//			{
//				int z=f[j+1][i-1];
//				for(int k=0;k<=j;k++)
//				{
//					if(!f1[j][k]) continue;
//					if(a[j]<j&&a[i]>k)
//						del(f1[i][i],1ll*f1[j][k]*z%md);
//					add(f1[i][k],1ll*f1[j][k]*z%md);
//				}
//			}
//		}
//		int ans=0;
//		for(int i=0;i<=n;i++) add(ans,f1[n+1][i]);
//		cout<<ans<<endl;	
		for(int i=0;i<=n+1;i++) f1[i][0]=f1[i][1]=1;
		f1[0][0]=1,f1[0][1]=0;
		a[n+1]=0;
		for(int i=1;i<=n+1;i++)
		{
			f1[i][0]=f1[i][1]=0;
			for(int j=0;j<i;j++)
			{
				for(int o=0;o<2;o++)
				{
					for(int o1=0;o1<2;o1++)
					{
						if((o==0||a[j]<i)&&(o1==0||a[i]>j)) 
						{
							add(f1[i][o1],1ll*f1[j][o]*f[j+1][i-1]%md*(o1?(md-1):1)%md*pw[a[i]]%md);
						}
					}
				}
			}
	//		cout<<f1[i][0]<<' '<<f[1][i-1]<<endl;
		}
		cout<<f1[n+1][0]<<endl;
	}
	
}

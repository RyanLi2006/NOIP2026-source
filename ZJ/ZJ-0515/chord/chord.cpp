#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,T;
int lft,pls,cha,ans,a,b,cnt;
bool f[100005];
int zs[100005];
void zys()
{
	for(int i=2;i<=sqrt(1e9);i++)
		if(!f[i])
			for(int j=i*2;j<=1e5;j+=i)
				f[j]=1;
	for(int i=2;i<=1e5;i++)
		if(!f[i])
			zs[++cnt]=i;
}
signed main()
{
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	zys();
	while(T--)
	{
		queue<int>q;
		a=0,b=0,ans=0;
		cin>>a>>b;
		cha=abs(a-b);
		ans=a*b/__gcd(a,b);
		if(a%b==0 || b%a==0)
			ans=min(ans,max(a,b));
		else if(cha==1)
			ans=min(ans,a*b);
		else if(cha==0)
			ans=min(ans,a);
		else if(pls<=1e4)
		{
			lft=a%cha;
			pls=cha-lft;
			for(int i=pls;i>=1;i--)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		else
		{
		
			lft=a%cha;
			pls=cha-lft;
			ans=min(ans,(a+pls)*(b+pls)/__gcd(a+pls,b+pls));
			q.push(cha);
			while(!q.empty())
			{
				int x=q.front();
				q.pop();
				for(int i=1;i<=cnt;i++)
				{
					if(zs[i]>x)
						break;
					if(x%zs[i]!=0)
						continue;
					int nx=x/zs[i];
					q.push(nx);
					if(nx<lft)
						break;
					pls=(nx-lft);
					ans=min(ans,(a+pls)*(b+pls)/__gcd(a+pls,b+pls));
				}
			}
			
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*最终答案肯定是|a-b|的整倍数
30617 359
30627 
30258
*/
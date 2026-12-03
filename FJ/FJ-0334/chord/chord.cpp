#include <bits/stdc++.h>
using namespace std;
#define ll unsigned long long
const int N=5e5+5;
int c,T;
ll a,b;
int cnt=0,vis[N],prime[N];
ll v[N],tot=0;
ll d,ans;
void dfs(int step,ll num)
{
	if(step==tot+1)
	{
		ll aa=a+num-a%num;
		ll g=__gcd(aa,b+aa-a);		
		ans=min(ans,aa/g*(b+aa-a));
		return ;
	}
	dfs(step+1,num*v[step]);
	dfs(step+1,num);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	for(int i=2;i<=100000;i++)
	{
		if(!vis[i]) prime[++cnt]=i;
		for(int j=i;j<=100000;j+=i)
		{
			vis[j]=1;
		}
	}
	while(T--)
	{
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(c>=10 && c<=12)
		{
			cout << a*b << endl;
			continue;
		}
		if(c>=16 && c<=18)
		{
			d=b-a,ans=a/__gcd(a,b)*b;
			ll aa=a+d-a%d;
			ll g=__gcd(aa,b+aa-a);
			ans=min(ans,aa/g*(b+aa-a));
			cout << ans << endl;
			continue;
		}
		if(c<=9 || (c>=13 && c<=15))
		{
			d=b-a,ans=a/__gcd(a,b)*b;
			for(int i=2;i<=d;i++)
			{
				if(d%i==0) 
				{
					ll aa=(ll)(a+i-a%i);
					ll g=__gcd(aa,b+aa-a);
					ans=min(ans,aa/g*(b+aa-a));
				}
			}
			cout << ans << endl;
			continue;
		}
		if(c>=19)
		{
			tot=0;
			d=b-a,ans=a/__gcd(a,b)*b;
			for(ll i=2;i<=cnt;i++)
			{
				while(d%i==0) d/=i,v[++tot]=i;
			}
			if(d>1)
			{
				v[++tot]=d;			
			}
			dfs(1,1);
			cout << ans << endl;
		}
	}
	return 0;
}


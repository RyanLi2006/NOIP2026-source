#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N=5010;

int c,t,n,p,a[N],b[N],s;
LL ans;
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
		s+=a[i];
	}
	for(int i=1;i<n;i++) b[i]=a[i+1]-a[i];
	if(p==1)
	{
		int l=1,r=2;
		while(l<=n)
		{
			if(r<n)
			{
				ans++;
				r++;
			}
			else
			{
				ans++;
				l++;
				r=l+1;		
			}
		}	
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}

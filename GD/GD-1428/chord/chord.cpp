#include <bits/stdc++.h>
#define int long long
#define For(i,n) for(int i=1;i<=n;i++)
#define Fors(i,l,r) for(int i=l;i<=r;i++)
using namespace std;

const int N=105;
int id,T,a[N],b[N];

void Input()
{
	cin>>id>>T;
	For(i,T) cin>>a[i]>>b[i];
}

int lcm(int x,int y)
{
	return x*y/__gcd(x,y);
}

void Solve75p()
{
	For(i,T)
	{
		int ans=lcm(a[i],b[i]);
		int d=abs(a[i]-b[i]);
		For(k,d)
			ans=min(ans,lcm(a[i]+k,b[i]+k));
		cout<<ans<<'\n';
	}
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	Input();
	Solve75p();
	
	return 0;
}

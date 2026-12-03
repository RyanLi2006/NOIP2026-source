#include <bits/stdc++.h>
#define i64 long long
#define u64 unsigned long long
#define uinf 0x3f3f3f3f
#define linf 0x3f3f3f3f3f3f3f3fll
#define prs " \n"
using namespace std;
const int N=5010;
int c,T;
i64 n,p,a[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a[n+1]|=(a[i]!=0);
		}
		if((!a[n+1])&&p==1) cout<<n*n<<'\n';
		
	}
	return 0;
}


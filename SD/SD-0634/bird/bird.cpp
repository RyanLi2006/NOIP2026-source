#include<bits/stdc++.h>
using namespace std;
const int maxn=5010;
const int p=1e9+7;
int a[maxn];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		long long s=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s+=2*a[i]%p;
		}
		cout<<s<<"\n";
	}
	return 0;
} 

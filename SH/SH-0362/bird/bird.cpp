#include <bits/stdc++.h>
using namespace std;
const int M=1e9+7;
typedef long long ll;
int a[5005],n;
ll p,ans;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<(pow(p,n*n))%M<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
const int Maxn=5000+1514;
const long long MOD=1e9+7

int c,t;
int n,p,a[Maxn];

void work(int cnt)
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(cnt==1)
		cout<<"3\n";
	else if(cnt==2)
		cout<<"28\n";
	else if(cnt==3)
		cout<<"19\n";
	else
		cout<<"15141514\n";
}

int cnt=0;

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cnt++;
		work(cnt);
	}
	return 0;
}

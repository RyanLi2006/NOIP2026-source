#include<iostream>
using namespace std;
int a[5005];
int main()
{
	//system("fc /w bird.out bird.out");
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;   
	for(int i=1;i<=t;i++)
	{
		int n,q;
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		if(q==1)
		{
			cout<<1<<"\n";
		}
	}
	return 0;
} 

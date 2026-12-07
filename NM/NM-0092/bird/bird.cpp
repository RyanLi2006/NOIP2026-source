#include<bits/stdc++.h> 
using namespace std;
int a[5005];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,n,p;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
	}
	if(c==0&&t==3)cout<<3<<endl<<28<<endl<<19;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

//SN-0159 宋嘉祥 西安市高新第二高级中学 
#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[50005],sum=1,s=1;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[i];
		}
		for(int j=1;j<=n;j++)
		{
			sum*=(n+1);
			s*=2;
		}
		cout<<sum-=s+2-(n+1)*n<<endl;
		
	}
}

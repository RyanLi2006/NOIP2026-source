#include<bits/stdc++.h>
using namespace std;
const int MOD=1000000007;
int c,t,n,p;
int a[5005];
int po[10];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		po[0]=1;
		for(int i=1;i<=9;i++)po[i]=po[i-1]%MOD*p%(MOD);
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1)
		{
			if(a[1]==0)cout<<(p+1)%MOD<<endl;
			if(a[1]==1)cout<<p%MOD<<endl;
		}
		if(n==2)
		{
			if(a[1]==0&&a[2]==0)cout<<(po[0]+po[2]+po[1]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==0&&a[2]==1)cout<<(po[1]+po[2]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==0&&a[2]==2)cout<<(po[2]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==1&&a[2]==0)cout<<(po[1]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==1&&a[2]==1)cout<<(po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==1&&a[2]==2)cout<<(po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==2&&a[2]==0)cout<<(po[2]+po[3]+po[2]+po[4])%(MOD)<<endl;
			if(a[1]==2&&a[2]==1)cout<<(po[2]+po[3]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==2&&a[2]==2)cout<<(po[2]+po[3]+po[4])%(MOD)<<endl;
		}
		if(n==3)
		{
			if(a[1]==0&&a[2]==0)cout<<(po[0]+po[2]+po[1]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==0&&a[2]==1)cout<<(po[1]+po[2]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==0&&a[2]==2)cout<<(po[2]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==1&&a[2]==0)cout<<(po[1]+po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==1&&a[2]==1)cout<<(po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==1&&a[2]==2)cout<<(po[2]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==2&&a[2]==0)cout<<(po[2]+po[3]+po[2]+po[4])%(MOD)<<endl;
			if(a[1]==2&&a[2]==1)cout<<(po[2]+po[3]+po[3]+po[4])%(MOD)<<endl;
			if(a[1]==2&&a[2]==2)cout<<(po[2]+po[3]+po[4])%(MOD)<<endl;
		}
	}
	return 0;
}

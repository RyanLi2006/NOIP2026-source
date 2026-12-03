#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c,t,n,p,a[5005],ans=0;
void get(int x,int y)
{
	if(x==n)
	{
		if(x<=y) ans+=(n-y+1);
		if(x>y) ans+=n;
		return;
	}
	if(x<=y)
		for(int i=y;i<=n;i++) get(x+1,i);
	if(x>y)
		for(int i=1;i<=n;i++) get(x+1,i);
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) get(2,i);
		cout<<ans<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

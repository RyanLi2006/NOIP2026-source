//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long zdg(long long x,long long y)
{
	if(x%y)
	{
		return zdg(y,x%y);
	}
	return y;
}
long long ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		long long ma=max(a,b);
		long long mi=min(a,b);
		long long shang=ma/mi;
		long long yu=ma%mi;
		long long cha=ma-mi;
		if(yu==0)
		{
			cout<<ma<<'\n';
			continue;
		}
		long long ans=ma/zdg(ma,mi)*mi;
		for(int i=1;i*i<=cha&&(i<=(shang-1));i++)
		{
			if(cha%i==0)
			{
				ans=min(ans,(cha/i*(i+1)));
			}
		}
		cout<<ans<<'\n';
	}
	//cout<<"freopen"<<'\n';
	return 0;
}

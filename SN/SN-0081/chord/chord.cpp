//SN-0081 王子鸣 西北工业大学附属中学 
#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,y,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c>=10&&c<=12)
	{
		for(int i=1;i<=t;i++)
		{
			cin>>a>>b;
			cout<<a*b<<endl;
		}		
		return 0;
	}
	if(c>=16&&c<=18)
	{
		for(int i=1;i<=t;i++)
		{
			cin>>a>>b;
			x=min(a,b)/(max(a,b)-min(a,b));
			cout<<(x+1)*(x+2)*(max(a,b)-min(a,b))<<endl;
		}		
		return 0;
	}
	for(int i=1;i<=t;i++)
	{
		ans=0x7f7f7f7f7f7f7f7f;
		cin>>a>>b;
		x=min(a,b);
		y=max(a,b);
		for(int j=0;j<=y-x;j++)
		{
			ans=min(ans,a*b/__gcd(a,b));
			a++;
			b++; 		
		}
		cout<<ans<<endl;
	}
	return 0;
}

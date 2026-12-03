//SN-0224 徐语瞳 西安翱翔中学 
#include<bits/stdc++.h>
using namespace std;
int C,T;
int a,b;

int read()
{
	int f=1,res=0;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=(res<<3)+(res<<1)+(ch-'0');
		ch=getchar();
	}
	return res;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	C=read(),T=read();
	while(T--)
	{
		a=read(),b=read();
		if(a<b) swap(a,b);
		int c=a-b;
		long long ans=1ll*a*b/__gcd(a,b);
		for(int i=1;i<=sqrt(c);i++)
		{
			if(c%i!=0) continue;
			int j=c/i;
			int ls1=a%i,ls2=a%j;
			if(ls1!=0) ls1=i-ls1;
			if(ls2!=0) ls2=j-ls2;
			long long ans1=1ll*(a+ls1)/i*(b+ls1);
			long long ans2=1ll*(a+ls2)/j*(b+ls2);
			ans=min(ans,min(ans1,ans2));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

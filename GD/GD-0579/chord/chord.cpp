#include<bits/stdc++.h>
using namespace std;
#define int long long //<------------------------
int TTTQQQTTT,T;
int l,r;
int ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>TTTQQQTTT>>T;
	while(T--)
	{
		cin>>l>>r;
		if(l>r) swap(l,r);
		ans=1e18;
		int d=r-l;
		if(l==r||r%l==0)
		{
			cout<<r<<'\n'; continue;
		}	
		if(d==1)
		{
			ans=l*r;
			cout<<ans<<'\n'; continue;
		}
		int maxx=sqrtl(d);
		//cout<<"Qqqqqqqqqqqq "<<maxx<<" "<<d<<endl;
		for(int i=2;i<=maxx;i++)
		{
			if(i>d) break;
			if(d%i!=0) continue;
			/*cout<<"Qqqq "<<i<<endl;
			int q=l%i;
			int qq=i-q;
			int ll=l+qq;
			int rr=r+qq;
			int f=ll/__gcd(ll,rr)*rr;
			cout<<"qqq "<<ll<<" "<<rr<<" "<<q<<" "<<qq<<" "<<f<<endl;
			ans=min(ans,f);
			ans=min(ans,ll);*/
			int qq=i-l;
			int qqq=d/i-l;
			//cout<<qq<<" "<<qqq<<endl;
			if(qq>=0)
			{
				ans=min(ans,qq); 
			}
			if(qqq>=0) ans=min(ans,qqq);
			//while(d%i==0) d/=i;
		}
		int qqq=d-l;
		if(qqq>=0) ans=min(ans,qqq);
		//cout<<qqq<<endl;
		/*if(d!=1)
		{
			int q=l%d;
			int qq=d-q;	
			int ll=l+qq;
			int rr=r+qq;
			int f=ll/d*rr;
			ans=min(ans,f);
		}*/
		int anss=l/__gcd(l,r)*r;
		//cout<<l/__gcd(l,r)*r<<'\n';
		for(int i=2;i<=maxx;i++)
		{
			if(i>d) break;
			if(d%i!=0) continue;
			int q=i-l%i;
			int ll=l+q;
			int rr=r+q;
			anss=min(anss,rr/i*ll);
			
			/*int f=d/i;
			q=i-l%f;
			ll=l+q;
			rr=r+q;
			anss=min(anss,rr/f*ll);*/
			//cout<<rr/__gcd(ll,rr)*ll<<endl;
			//while(d%i==0) d/=i;
		}
		int q=d-l%d;
		int ll=l+q;
		int rr=r+q;
		anss=min(anss,rr/d*ll);
		cout<<min(ans+r,anss)<<'\n';
	}
	return 0;
}
/*

0 1
398999 1198999


0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

shen shou bao you

*/

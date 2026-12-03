#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define mkp make_pair
#define rep(a,b,c) for(int a=b;a<=c;a++)
#define per(a,b,c) for(int a=b;a>=c;a--)
const int inf=0x7fffffff;
const int mod=1e9+7;
const int N=500;
int c,t;
int n,p;
int ans;
int a[N+5];
vector<int>b(17);
map<vector<int>,bool>mp;
int qpow(int base,int power)
{
	int sum=1;
	while(power)
	{
		if(power&1) sum*=base,sum%=mod;
		base*=base,base%=mod;
		power>>=1;
	}
	return sum;
}
void calc(int step)
{ 
//	cout<<step<<"\n";
	if(!mp[b])
	{
		mp[b]=1;
		int sum=0;
		rep(i,1,n) sum+=b[i];
		ans+=qpow(p,sum);
		ans%=mod;
//		cout<<"sjdlsdjlsdjkllf\n";
	}
//	cout<<"sjldjldfjllfjk\n";
	if(step>n*n) return ;
	rep(i,1,n)
		rep(l,1,i)
			rep(r,i,n)
			{
//				cout<<"jsdllfsdjkdljkfkljjkldf\n";
				rep(j,l,r) b[j]=i;
				calc(step+1);
			}
	return ;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n) b[i]=a[i];
		calc(1);
		cout<<ans<<"\n";
	}
	return 0;
}


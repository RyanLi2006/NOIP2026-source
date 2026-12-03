#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define F(a) for(int i=1;i<=a;i++)
#define Fi(i,a,b) for(int i=a;i<=b;i++)
using namespace std;

const int N=5010;
const int MOD=1e9+7;

int c;
int n;
ll p;
int a[N],b[N];
ll ans;

ll ksm()
{
	int sum=0;
	F(n) sum+=b[i];
	ll pp=p,cnt=1;
	while(sum)
	{
		if(sum&1) cnt=(cnt*pp)%MOD;
		sum>>=1,pp=(pp*pp)%MOD;
	}
	return cnt;
}

void solve()
{
	ans=0;
	cin>>n>>p;
	F(n) cin>>a[i];
	if(n==1)
	{
		Fi(i,0,1)
		{
			b[1]=i;
			if(b[1]==a[1]) ans+=ksm();
			else if(b[1]==1) ans+=ksm();
		}
	}
	else if(n==2)
	{
		Fi(i,0,2) Fi(j,0,2)
		{
			b[1]=i,b[2]=j;
			if((b[1]==a[1]||b[1]==1)&&(b[2]==a[2]||b[2]==2)) ans+=ksm();
			else if(b[1]==1&&b[2]==1) ans+=ksm();
			else if(b[1]==2&&b[2]==2) ans+=ksm();
		}
	}
	else if(n==3)
	{
		Fi(i,0,3) Fi(j,0,3) Fi(k,0,3)
		{
			b[1]=i,b[2]=j,b[3]=k;
			if((b[1]==a[1]||b[1]==1)&&(b[2]==a[2]||b[2]==2)&&(b[3]==a[3]||b[3]==3)) ans+=ksm();
			else if(b[1]==1&&b[2]==1&&(a[3]==0||b[3]!=0)) ans+=ksm();
			else if((a[1]==0||b[1]!=0)&&b[2]==3&&b[3]==3) ans+=ksm();
			else if((b[1]==1||b[1]==2||b[1]==a[1])&&b[2]==2&&(b[3]==2||b[3]==3||b[3]==a[3])) ans+=ksm();
			else if(b[1]==1&&b[2]==2&&b[3]==1) ans+=ksm();
			else if(b[1]==3&&b[2]==2&&b[3]==3) ans+=ksm();
			else if(b[1]==1&&b[2]==2&&b[3]==2) ans+=ksm();
			else if(b[1]==2&&b[2]==2&&b[3]==3) ans+=ksm();
			else if(b[1]==3&&b[2]==2&&(b[3]==2||b[3]==3)) ans+=ksm();
			else if((b[1]==1||b[1]==2)&&b[2]==2&&b[3]==1) ans+=ksm();
		}
	}
	cout<<ans<<'\n';
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
#include <bits/stdc++.h>
using namespace std;
int C,t;
int n,q;
long long a[500005],x[500005];
long long B,Y,R;//攻击力，坐标，时长
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while (t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		while (q--)
		{
			cin>>B>>Y>>R;
			if (Y>x[n])
			{
				cout<<B<<' ';
				continue;
			}
			int ll=0,rr=1;
			for (int i=1;i<n;i++)
			{
				if (x[i]<Y && x[i+1]>Y)
				{
					ll=i,rr=i+1;
					break;
				}
			}//B攻击力，Y坐标，R时长
			bool flag=true;
			R-=x[rr]-Y;Y=rr;
			while (R>=0 && flag && Y>=1 && Y<=n)
			{
				if (B<a[ll] && B<a[rr])
				{
					flag=false;
					break;
				}
				if (Y==rr)
				{
					while (B>=a[rr] && R>=0)
					{
						B+=a[rr];
						rr++;
						if (rr==n+1)
						{
							flag=false;
							break;
						}
						R-=x[rr]-x[rr-1];
					}
					if (!flag) break;
					Y=ll;
					R-=x[rr]-x[ll];
				}
				else
				{
					while (B>=a[ll] && R>=0)
					{
						B+=a[ll];
						ll--;
						if (ll<=0)
						{
							flag=false;
							break;
						}
						R-=x[ll+1]-x[ll];
					}
					if (!flag) break;
					Y=rr;
					R-=x[rr]-x[ll];
				}
			}
			cout<<B<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

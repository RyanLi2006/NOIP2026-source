#include <bits/stdc++.h>
using namespace std;
int n,q,c,t,a[510001],x[510001];
bool isin[510001];
int found_l(int now)
{
	int l=1,r=n;
	int mid=(l+r)/2,ans=-1;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(x[mid] < now)
		{
			if(isin[mid] ==0) ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
int found_r(int now)
{
	int l=1,r=n;
	int mid=(l+r)/2,ans=-1;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(x[mid] > now)
		{
			if(isin[mid] ==0) ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
void solve()
{
	int b;
	long long y;
	long long r;
	cin >>n >> q;
	for(int i=1;i<=n;i++) cin >> a[i];
	for(int i=1;i<=n;i++) cin >> x[i];
	while(q--)
	{
		cin >>b >> y >>r;
		int now=y; 
		long long att=b;
		long long time=r;
		bool fx=true;
		for(int i=1;i<=n;i++) isin[i]=0;
		while(time > 0)
		{
//			cout <<"time"<< time <<" now"<<now<<" fx "<<fx<< endl;
			int idx;
			if(fx) idx=found_r(now);
			else idx=found_l(now);
//			cout << "x[idx] " << x[idx] << endl;
			if(idx == -1) break;
			time -= abs(x[idx]-now);
			if(time < 0) break;
			now=x[idx];
			if(att >= a[idx]) 
			{
				att += a[idx];
				isin[idx]=1;
			} 
			else
			{
				if(fx==true) fx=false;
				else fx=true;
				if(a[found_r(now)] > att&&a[found_l(now)] > att) break;
			}
		}
		cout << att << " ";
	}
	cout << endl;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

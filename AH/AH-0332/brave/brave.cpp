#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
ll a[N],x[N];
ll minb[N],minr[N],sum[N];
void _c(int t){
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
		{
			minb[i]=max(0ll,a[i]-sum[i-1]);
			minb[i]=max(minb[i],minb[i-1]);
			sum[i]=a[i]+sum[i-1];
			minr[i]=x[i]-x[1];
		}
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			r-=x[1]-y;
			int le=0,ri=n;
			while(le<ri)
			{
				int mid=le+ri+1>>1;
				if(minr[mid]>r||minb[mid]>b)
					ri=mid-1;
				else le=mid;
			}
			b=b+sum[le];
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(15<=c&&c<=17)
	{
		_c(t);
		return 0;
	}
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			ll le=0,ri=1;
			x[n+1]=max(x[n]+1,y+1);
			for(int i=1;i<=n;i++)
				if(x[i]<y&&x[i+1]>y)
					le=i,ri=i+1;
			bool d=1;
			int cnt=0;
			while(r>0)
			{
				if(le==0&&d==0)break;
				if(ri==n+1&&d==1)break;
				if(d==1&&x[ri]-y>r)break;
				if(d==0&&y-x[le]>r)break;
				if(cnt==2)break;
				if(d==1)
				{
					r-=x[ri]-y;
					y=x[ri];
					if(a[ri]<=b)
						b+=a[ri],ri++,cnt=0;
					else d=0,cnt++;
				}
				else {
					r-=y-x[le];
					y=x[le];
					if(a[le]<=b)
						b+=a[le],le--,cnt=0;
					else d=1,cnt++;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int n,m,t;
ll a[N],x[N],sum[N];
ll b,y,rt;
int f(ll y){
	int  l=0,r=n+1;
	while(l<r-1){
		int mid=(l+r)>>1;
		if(x[mid]>y)r=mid;
		else l=mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		sum[n+1]=sum[n];
		while(m--){
			cin>>b>>y>>rt;
			int l=f(y),r=l+1,last=y,lastl=l,lastr=r;
//			cout<<l<<' '<<r<<'\n';
			while(r!=n+1){
				while(r<=n&&a[r]<=b&&x[r]-last<=rt)rt-=(x[r]-last),last=x[r],b+=a[r],r++;
//				cout<<r<<' '<<rt<<' '<<b<<'\n';
//				cout<<last<<'\n';
				if(rt<x[r]-last||r==n+1)break;
				rt-=x[r]-last;last=x[r];
				while(l>0&&a[l]<=b&&last-x[l]<=rt){
					rt-=(last-x[l]);last=x[l];
					b+=a[l];l--;
				}
				if(rt<last-x[l]||l==0)break;
				rt-=last-x[l];last=x[l];
				if(lastl==l&&lastr==r)break;
				lastl=l;lastr=r;
			}
//			cout<<1<<'\n';
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
1 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
*/
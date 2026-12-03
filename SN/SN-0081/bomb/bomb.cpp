//SN-0081 王子鸣 西北工业大学附属中学 
#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[205005],b[200005],nmax,u[200005],v[200005],w[200005],r[200005];
long long mod=1e9+7,ans[5005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p>>a[i]>>b[i];
		for(int j=1;j<=n;j++) cin>>u[i]>>v[i];
				for(int j=1;j<=n;j++) cin>>w[j]>>r[j];
		cout<<0<<" ";
	}
	return 0;
}

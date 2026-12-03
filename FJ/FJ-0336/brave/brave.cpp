#include<bits/stdc++.h>
using namespace std;
int const N=500005;
long long c,t,n,q,pre[N],b[N],y[N],r[N],mi[N],ans,fin,x1[N],ma,a[N];
//struct node
//{
//	long long a,x;
//}g[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x1[i];
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
		mi[1]=a[1];
		for(int i=2;i<=n;i++)
		{
			if(a[i]>mi[i-1]+pre[i-1]) mi[i]=a[i]-pre[i-1];
			else mi[i]=mi[i-1];
		}
		for(int i=1;i<=q;i++)
		{
			ma=upper_bound(x1+1,x1+1+n,y[i]+r[i])-x1;
			if(ma>n) ma=n;
			else ma--;
			fin=upper_bound(mi+1,mi+ma+1,b[i])-mi;
			if(fin>ma) fin=ma;
			else fin--;
            ans=pre[fin]+b[i];
			cout<<ans<<" ";
		}
	/*
	15 1
	5 1
	1 6 1 7 21
	1 2 3 4 5
	6 0 10
	*/
	cout<<endl;
}
}

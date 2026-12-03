#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=5e5+5,M=25;
int C,T,n,q,qb,qy,qr,sm[N],lg[N],f[N][M];
struct X{int a,x;}a[N];
int bj_mx(int x,int y){return (a[x].a<a[y].a)?y:x;}
int cx_mx(int l,int r){
	int sum=lg[r-l+1];
	return bj_mx(f[l][sum],f[r-(1<<sum)+1][sum]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	for(int i=2;i<N;i++)lg[i]=lg[i>>1]+1;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].a,sm[i]=sm[i-1]+a[i].a,f[i][0]=i;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		for(int j=1;j<=lg[n];j++)
		{
			for(int i=1;i<=n-(1<<j)+1;i++)f[i][j]=bj_mx(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
		while(q--)
		{
			cin>>qb>>qy>>qr;
			int l=1,r=n,i=0;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(qy<a[mid].x)i=mid,r=mid-1;
				else l=mid+1;
			}
			if(i==0)
			{
				cout<<qb<<" ";
				continue;
			}
			bool fx=1;
			int xz=i,xf=i-1;
			while(1)
			{
				if(qb<a[xz].a&&qb<a[xf].a)break;
				if(fx==1)
				{
					int ans=n+1;
					for(int i=xz;i<=n;i++)
					{
						if(qb>=a[i].a&&qr-abs(a[i].x-qy)>=0)qb+=a[i].a,qr-=abs(a[i].x-qy),qy=a[i].x;
						else{ans=i;break;}
					}
					xz=ans,fx=0;
					if(xz==n+1||qr-abs(a[xz].x-qy)<=0)break;
					qr-=abs(a[xz].x-qy),qy=a[xz].x;
				}
				else
				{
					int ans=0;
					for(int i=xf;i>=1;i--)
					{
						if(qb>=a[i].a&&qr-abs(a[i].x-qy)>=0)qb+=a[i].a,qr-=abs(a[i].x-qy),qy=a[i].x;
						else{ans=i;break;}
					}
					xf=ans,fx=1;
					if(xf==0||qr-abs(a[xf].x-qy)<=0)break;
					qr-=abs(a[xf].x-qy),qy=a[xf].x;
				}
			}
			cout<<qb<<" ";
		}
		cout<<endl;
	}
	return 0; 
} 

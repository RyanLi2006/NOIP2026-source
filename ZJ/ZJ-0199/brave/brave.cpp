#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],x[500005],A[500005],b,y,t;
int L[500005],R[500005],l,r,mid;
int S(int l,int r){return A[r]-A[l-1];}
int ask()
{
//	cout<<"\n-----\n";
	cin>>b>>y>>t;
	int P=lower_bound(x+1,x+n+1,y)-x-1,lx,rx,p;
	lx=P;rx=P+1;L[P]=a[P];R[P+1]=a[P+1];
	for(int i=P-1;i>=1;i--)\
	    L[i]=max(L[i+1],a[i]-S(i+1,P));
	for(int i=P+2;i<=n;i++)\
	    R[i]=max(R[i-1],a[i]-S(P+1,i-1));
//	for(int i=1;i<=n;i++)cout<<L[i]<<" ";cout<<"\n";
//	for(int i=1;i<=n;i++)cout<<R[i]<<" ";cout<<"\n";
//	cout<<"p: "<<P<<"\n";
//	cout<<lx<<' '<<rx<<"\n";
	bool Flag=0;
	while(t)
	{
		int ll=lx,rr=rx;
		l=rx;r=n+1;
		while(l<r)
		{
			mid=l+r>>1;
			if(R[mid]>b)r=mid;
			else l=mid+1;
		}
//		cout<<l<<"\n";
//		cout<<"l,lx"<<" "<<l<<" "<<lx<<"\n";
//		cout<<rx<<" "<<x[rx]<<" "<<l<<" "<<x[l]<<"\n";
		if(l==n+1||x[l]-x[rx]>t)
		{
//			cout<<"l "<<l<<"\n";
//			cout<<lx<<" "<<x[lx]<<" "<<x[lx]+t<<"\n";
//			cout<<y+t<<" "<<x[1]<<" "<<x[2]<<" "\
//			<<x[3]<<"\n";
			if(!Flag)p=upper_bound(x,x+n+2,y+t)-x-1;
			else p=upper_bound(x,x+n+2,x[lx]+t)-x-1;
			if(lx<p&&p<rx)return b;
//			cout<<p<<"\n";
//			cout<<rx<<" "<<p<<" "<<a[rx]<<"\n";
			if(!Flag)return b+S(P+1,p);
			return b+S(rx,p);
		}
		b+=S(rx,l-1);t-=x[l]-x[rx];rx=l;
//		cout<<lx<<" "<<rx<<"\n";
//		system("pause");
		int l=0,r=lx;
		while(l<r)
		{
			mid=l+r+1>>1;
			if(L[mid]>b)l=mid;
			else r=mid-1;
		}
//		cout<<l<<"\n";
		if(x[lx]-x[l]>t)
		{
			p=upper_bound(x,x+n+2,x[rx]-t-1)-x;
//			cout<<p<<"\n";
			if(lx<p&&p<rx)return b;
//			cout<<p<<" "<<lx<<"\n";
//			cout<<a[p]<<" "<<a[lx]<<"\n";
//			cout<<A[p-1]<<" "<<A[lx]<<"\n";
			return b+S(p,lx);
		}
//		if(l+1==lx-1)break;
		b+=S(l+1,lx);t-=x[lx]-x[l];lx=l;
		Flag=1;
		if(ll==lx&&rr==rx)break;
//		cout<<lx<<" "<<rx<<"\n";
	}
	return b;
}
void Main()
{
	cin>>n>>q;x[0]=-1e18;x[n+1]=1e18;
	for(int i=1;i<=n;i++)cin>>a[i];a[n+1]=0;
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n+1;i++)A[i]=A[i-1]+a[i];
	while(q--)
	{
		cout<<ask()<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>c>>T;while(T--)Main();
	return 0;
}


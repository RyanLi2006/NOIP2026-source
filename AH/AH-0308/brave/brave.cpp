#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=0x3f3f3f3f;
int n,q,m;
int a[500005],a2[500005],x[500005];
int b[500005],b2[500005],s2[500005],s[500005],lg[500005];
int st[500005][22],st2[500005][22];
int C,T;
void init(){
	for(int j=1;(1<<j)<=n;j++)for(int i=1;i<=n;i++)st[i][j]=st2[i][j]=-INF;
	for(int i=1;i<=n;i++)a2[i]=a[n-i+1],s2[i]=s2[i-1]+a2[i],b2[i]=a2[i]-s2[i-1];
	s2[n+1]=s2[n];
	for(int i=1;i<=n;i++)st[i][0]=b[i],st2[i][0]=b2[i];
	for(int j=1;(1<<j)<=n;j++)for(int i=1;i+(1<<j)-1<=n;i++)st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	for(int j=1;(1<<j)<=n;j++)for(int i=1;i+(1<<j)-1<=n;i++)st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
}
int Max(int l,int r){
	int p=lg[r-l+1];
	return max(st[l][p],st[r-(1<<p)+1][p]);
}
int Max2(int l,int r){
	int p=lg[r-l+1];
	return max(st2[l][p],st2[r-(1<<p)+1][p]);
}
void work(int k,int y,long long t){
	x[0]=x[1],x[n+1]=a[n];
	int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
	//cout<<x[0]<<" "<<x[1]<<" "<<y<<"\n";
	if(r==1)t-=x[1]-y,y=x[1];
	t+=y-x[l],y=x[r];
	//cout<<l<<" "<<r<<" "<<t<<" "<<k<<"\n";
	while(t>=0){
		int ll=l,rr=r;
		if(t>=x[r]-x[l])t-=x[r]-x[l];
		else break;
		//cout<<l<<" "<<r<<" "<<t<<" "<<k<<"\n";
		while(r<=n&&k>=a[r]&&t>=0){
			k+=a[r],r++,t-=x[r]-x[r-1];
			//cout<<l<<" "<<r<<" "<<t<<" "<<k<<"\n";
		}
		if(t<0)break;
		if(r>n)break;
		if(t>=x[r]-x[l])t-=x[r]-x[l];
		else break;
		//cout<<l<<" "<<r<<" "<<t<<" "<<k<<"\n";
		while(l>=1&&k>=a[l]&&t>=0){
			k+=a[l],l--,t-=x[l]-x[l-1];
			//cout<<l<<" "<<r<<" "<<t<<" "<<k<<"\n";
		}
		if(l==ll&&r==rr)break;
		if(t<0)break;
		if(l<1)break;
	}
	cout<<k<<" ";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	for(int i=2;i<=500001;i++)lg[i]=lg[i>>1]+1;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],b[i]=a[i]-s[i-1];
		for(int i=1;i<=n;i++)cin>>x[i];
		s[n+1]=s[n];
		init();
		while(q--){
			int k,y,y2,y3;
			long long t;
			cin>>k>>y>>t;
			if(C<=9){
				work(k,y,t);
				continue;
			}
			y2=lower_bound(x+1,x+n+1,y)-x,y3=upper_bound(x+1,x+n+1,y+t )-x-1;
			
			k-=s[y2-1];
			int l=y2,r=y3+1;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(Max(y2,mid)<=k)l=mid;
				else r=mid;
			}
			if(b[y2]>k||t<x[y2]-y)l--,r--;
			k+=s[l];
			t-=x[l+1]-y+(x[l+1]-x[y2-1]);
			if(t<0||k<a[y2-1]||l+1>n){
				cout<<k<<" ";
				continue;
			}
			y2--;
			y3=lower_bound(x+1,x+n+1,x[y2]-t)-x;
			r=y3-1,l=y2;
			l=n-l+1,r=n-r+1,y2=n-y2+1;
			k-=s2[l-1];
			while(l+1<r){
				int mid=(l+r)>>1;
				if(Max2(y2,mid)<=k)l=mid;
				else r=mid;
			}
			k+=s2[l];
			cout<<k<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

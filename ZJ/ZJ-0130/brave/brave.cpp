#include<bits/stdc++.h>
using namespace std;
#define int long long
 int n,q;
 int b[500010],a[500010],sm[500010];
 int mx[2][22][500010];
int get_max(int l,int r,int fg){
	int lg2=log2(r-l+1);
	return max(mx[fg][lg2][l],mx[fg][lg2][r-(1<<lg2)+1]);
}
int bs0(int l,int r,int x){
	int mid,L=l;
	while(l<r){
		mid=l+r+1>>1;
		if(get_max(L,mid,0)<=x)l=mid;
		else r=mid-1;
	}
	return l;
}
int bs1(int l,int r,int x){
	int mid,R=r;
	while(l<r){
		mid=l+r>>1;
		if(get_max(mid,R,1)<=x)r=mid;
		else l=mid+1;
	}
	return r;
}
int getsm0(int st,int x,int t,int fg){
	if(!fg){
		int p=upper_bound(b+1,b+n+1,st+t)-b-1;
		return sm[p]-sm[x];
	}else{
		int p=lower_bound(b+1,b+n+1,st-t)-b;
		return sm[x-1]-sm[p-1];
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int _,z=1;
	cin>>_>>_;
	while(_--){
		cin>>n>>q;
		for(int i=0;i<=n+2;i++)sm[i]=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		for(int i=1;i<=n;i++)sm[i]=sm[i-1]+a[i];
		for(int i=1;i<=n;i++)mx[0][0][i]=a[i]-sm[i-1];
		for(int i=1;i<=n;i++)mx[1][0][i]=a[i]+sm[i];
		for(int i=1;(1<<i)<=n;i++)for(int j=1;j+(1<<i)-1<=n;j++)mx[0][i][j]=max(mx[0][i-1][j],mx[0][i-1][j+(1<<i-1)]);
		for(int i=1;(1<<i)<=n;i++)for(int j=1;j+(1<<i)-1<=n;j++)mx[1][i][j]=max(mx[1][i-1][j],mx[1][i-1][j+(1<<i-1)]);
		while(q--){
			int w,p,t;
			cin>>w>>p>>t;
			int r=lower_bound(b+1,b+n+1,p)-b,l=r-1;
			while(r<=n){
				int p0=bs0(r,n,w-sm[r-1]);
				if(b[p0]-p>t){
					w+=getsm0(p,r-1,t,0);
					break;
				}
				if(get_max(r,p0,0)<=w-sm[r-1]){
					w+=sm[p0]-sm[r-1];
					int p3=min(p+t,b[p0+1]);
					t-=p3-p;
					p=p3;
					r=p0+1;
				}else{
					t-=b[p0]-p;
					p=b[p0];
				}
				if(r>n||l<1||!t)break;
				int p1=bs1(1,l,w+sm[l]);
				if(p-b[p1]>t){
					w+=getsm0(p,l+1,t,1);
					break;
				}
				if(get_max(p1,l,1)<=w+sm[l]){
					w+=sm[l]-sm[p1-1];
					int p3=max(p-t,b[p1-1]);
					t-=p-p3;
					p=p3;
					l=p1-1;
				}else{
					t-=p-b[p1];
					p=b[p1];
				}
				if(l<1||w<a[r]||!t)break;
			}
			cout<<w;
			if(q)cout<<" ";
		}
		cout<<"\n";
		z++;
	}
	return 0;
}
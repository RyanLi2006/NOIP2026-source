#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,inf=1e17;
int c,t,n,q,a[N],x[N],b,y,r;
int lb(int cn){
	int l=0,r=n+1,res;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]>=cn)res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
int sol1(int b,int y,int r){
	int ps=lb(y),i=ps-1,j=ps,d=1,ti=x[ps]-y;// d=1 Õý
	if(ti>r||j>n)return b;
	if(a[j]<=b)b+=a[j];
	else{
		d=0;
		if(ti+x[j]-x[i]>r||i<1)return b;
		ti+=x[j]-x[i];
		if(a[i]<=b)b+=a[i];
		else return b;
	}
	while(1){
		if(d){
			if(ti+x[j+1]-x[j]>r||j+1>n)return b;
			ti+=x[j+1]-x[j],j++;
			if(a[j]<=b)b+=a[j];
			else{
				d=0;
				if(ti+x[j]-x[i]>r||i<1)return b;
				ti+=x[j]-x[i];
				if(a[i]<=b)b+=a[i];
				else return b;
			}
		}else{
			if(ti+x[i]-x[i-1]>r||i-1<1)return b;
			ti+=x[i]-x[i-1],i--;
			if(a[i]<=b)b+=a[i];
			else{
				d=1;
				if(ti+x[j]-x[i]>r||j>n)return b;
				ti+=x[j]-x[i];
				if(a[j]<=b)b+=a[j];
				else return b;
			}
		}
	}
	return b;
}
int s[N],mx[N];
void sol2(){
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-s[i-1]);
	while(q--){
		cin>>b>>y>>r;
		if(x[1]-y>r){cout<<b<<' ';continue;}
		int ll=1,rr=n,res=0;
		while(ll<=rr){
			int mid=ll+rr>>1;
			if(b>=mx[mid]&&x[mid]-y<=r)res=mid,ll=mid+1;
			else rr=mid-1;
		}
		cout<<b+s[res]<<' ';
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17)x[0]=x[n+1]=0,sol2();
		else{
			x[0]=-inf-1,x[n+1]=inf+1;
			while(q--)cin>>b>>y>>r,cout<<sol1(b,y,r)<<' ';
		}
		cout<<'\n';
	}
}
/*
0 1
2 3
1 1
-9 -8
1000000000 -10 1
1000000000 -10 1
1000000000 -10 2

*/

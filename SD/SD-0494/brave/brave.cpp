#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q;
int a[N],x[N],b,y,r;
int ef(int l,int r){
	if(l==r)return l;
	int mid=(l+r)/2;
	if(x[mid]<y)return ef(mid+1,r);
	if(x[min]>y)return ef(l,mid);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int fir=ef(1,n);
			int dl=fir-1,dr=fir;
			bool face=1;
			if(face&&r<x[dr]-y||!face&&r<y-x[dl]||dr>n||dl<1||b<a[dr]&&b<a[dl]){
				cout<<b<<' ';
				continue;
			}
			if(face&&b>=a[dr])b+=a[dr],r-=x[dr]-y,y=x[dr],dr++;
			if(!face&&b>=a[dl])b+=a[dl],r-=y-x[dl],y=x[dl],dr--;
			if(face&&b<a[dr])r-=x[dr]-y,y=x[dr],face=0;
			if(!face&&b<a[dl])r-=y-x[dl],y=x[dl],face=1;
		}
	} 
	return 0;
}

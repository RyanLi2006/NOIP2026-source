#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
int c,t,n,q,a[500001],x[500001],s[500001],b,y,r,loc;
int query(int l,int r){
	return s[r]-s[l-1];
}
bool check(int arr){
	if (x[arr+1]>y)return 1;
	return 0;
}
int find(int y){
	int l=1,r=n,mid;
	while (l<r){
		mid=(l+r)/2;
		if (check(mid)){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return l;
}
void solve(){
	cin>>n>>q;
	a[n+1]=1e18;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for (int i=1;i<=n;i++)cin>>x[i];
	while (q--){
		cin>>b>>y>>r;
		loc=find(y);
		cout<<loc<<' ';
	}
	cout<<endl;
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while (t--)solve();
	return 0;
} 

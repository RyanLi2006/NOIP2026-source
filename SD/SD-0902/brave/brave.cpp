#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		int b,y,r;
		cin>>b>>y>>r;
		if(y>x[n]) cout<<b<<" ";
		else if(y<x[1]){
			for(int j=1;j<=n;j++){
				if(a[j]>b) break;
				if(x[j]-y>r) break;
				b+=a[j];
			}
			cout<<b<<" ";
		}
		else{
			int f=1;
			int k=upper_bound(x+1,x+1+n,y)-x;
			for(int j=k;j<=n;j++){
				if(x[j]-y>r){
					break;
				} 
				r=r-(x[j]-y);
				y=x[j];
				if(a[j]>b){
					f=0;
					break;
				} 
				b+=a[j];
			}
			if(f){
				cout<<b<<" ";
				continue;
			}
			for(int j=k-1;j>=1;j--){
				if(a[j]>b) break;
				if(y-a[j]>r) break;
				b+=a[j];
			}
			cout<<b<<" ";
		}
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
//	int _=clock();
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
//	cout<<"::"<<clock()-_<<"::";

	return 0;
}


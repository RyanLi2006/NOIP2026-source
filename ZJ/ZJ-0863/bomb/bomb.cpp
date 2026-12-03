#include<bits/stdc++.h>
using namespace std;
const int N = 200005;
int n,q;
int a[N],b[N];
int w,r;
int num = 0;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,_;cin>>cid>>_;
	while(_--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i]>>b[i];a[i] = min(a[i],b[i]);
		}
		for(int i = 1;i<n;i++){
			int u,v;cin>>u>>v;
		}
		num = 0;
		sort(a+1,a+1+n);
		while(q--){
			cin>>w>>r;
			if(n-w-1<1){
				cout<<"0 ";continue;
			}
			cout<<a[n-w-1]<<" ";
		}
	}
	return 0;
}

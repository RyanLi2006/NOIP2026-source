#include<bits/stdc++.h>
using namespace std;

int c,t,w,r;
int n,q,gunmu1,gunmu2;
int a[200005],b[200005];
int bomb[200005];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<=n-1;i++)cin>>gunmu1>>gunmu2;
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			
		}
	return 0;
}

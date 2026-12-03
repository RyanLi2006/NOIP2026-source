#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[100005],x[100005],b,y,r,f=1;
void sol(){
	for(int i=1;i<=n;i++){
		if(x[i]<y) continue;
		if(r-(x[i]-y)<0){
			cout<<b;
			return ;
		}
		r-=(x[i]-y);
		r--;
		y=x[i];
		y++;
		b+=a[i];
	}
	cout<<b;
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			sol();
			cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
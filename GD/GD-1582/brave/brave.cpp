#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e5+5;
long long c,cs,n,q,b,y,r;
long long z[maxn],a[maxn],p[maxn];
void f(){
	cin>>b>>y>>r;
	int fb = upper_bound(z+1,z+1+n,y)-z;
	long long t = b,u = n+1,sum = 0;
	for(int i = fb;i<=n;i++){
		sum+=z[i]-(i==fb ? y : z[i-1]);
//		cout<<i<<" "<<sum<<" "<<t<<"\n";
		if(sum>=r){
			cout<<t+(sum==r and t>=a[i])*a[i]<<" ";
			return ;
		}
		if(t<a[i]){
			u = i;
			break;
		}
		t+=a[i];
	}
	for(int i = fb-1;i>0 and u<=n;i--){
		sum+=(i==fb-1 ? y : z[i+1])-z[i];
		if(sum>=r){
			cout<<t+(sum==r and t>=a[i])*a[i]<<" ";
			return ;
		}
		if(t<a[i]){
			break;
		}
		t+=a[i];
	}
	if(r>=sum){
		cout<<t<<" ";
		return ;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>cs;
	while(cs--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(int i = 1;i<=n;i++){
			cin>>z[i];
		}
		while(q--){
			f();
		}
		cout<<"\n";
	}
	return 0;
}

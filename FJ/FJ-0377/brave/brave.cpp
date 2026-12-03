#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],y;
long long b,r;
void solve(){
	int lx=-1,rx=n;
	while(lx+1<rx){
		int m=(lx+rx)/2;
		if(x[m]<y){
			lx=m;
		}else{
			rx=m;
		}
	}
	bool f=true;
	while(r>0){
		if((f&&rx==n)||(!f&&lx==-1)||(a[rx]>b&&a[lx]>b)){
			break;
		}
		if(f){
			r-=x[rx]-y;
			if(r<0){
				break;
			}
			y=x[rx];
			if(a[rx]<=b){
				b+=a[rx];
				rx++;
			}else{
				f=!f;
			}
		}else{
			r-=y-x[lx];
			if(r<0){
				break;
			}
			y=x[lx];
			if(a[lx]<=b){
				b+=a[lx];
				lx--;
			}else{
				f=!f;
			}
		}
	}
	cout<<b<<' ';
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			solve();
		}
		cout<<'\n';
	}
}

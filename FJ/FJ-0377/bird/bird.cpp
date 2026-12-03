#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a,cnt,b[1005];
int q[1000005],pwp[1000005],ans;
void solve(){
	fill(q,q+n*n,0);
	fill(b,b+n,0);
	pwp[1]=p;
	for(int i=2;i<=n*n;i++){
		pwp[i]=(long long)pwp[i-1]*p/mod;
	}
	int tn=0;
	for(;b[n]==0;b[0]++){
		if(b[0]==n-1){
			for(int i=0;i<n;i++){
				if(b[i]==n-1){
					b[i]=0;
					b[i+1]++;
					tn-=n-2;
				}else{
					break;
				}
			}
		}
		q[tn]++;
		tn++;
	}
	ans=0;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=0;i<n;i++){
			cin>>a;
			if(a==0){
				cnt++;
			}
		}
		solve();
	}
}

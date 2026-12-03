#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+5; 
const int mod = 1e7+9;
int c,t,a[N];
int mi(int x,int y){
	if(y==0) return 1;
	if(y==1) return x;
	if(y==2) return x*x%mod;
	int m = mi(x,y/2);
	if(y%2) return m*m%mod*x%mod;
	else return m*m%mod;
}
void f(){
	int n,p;
	cin>>n>>p;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
	}
	int ans = 0;
	for(int i = 1;i<=n;i++){
		for(int l = 1;l<=i;l++){
			for(int r = i;r<=n;r++){
				for(int j = 1;j<=n;j++){
					if(j>=l&&j<=r) ans+=mi(p,a[i]);
					else ans+=mi(p,a[j]);
					ans%=mod;
				}
			}
		}
	}
	for(int j = 1;j<=n;j++){
		ans+=mi(p,a[j]);
		ans%=mod;
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) f();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

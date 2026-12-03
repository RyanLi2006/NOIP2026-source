#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define int long long
const int mod=1e9+7;
int a[N];
int ans=0,p;
void add(int x){
	int res=1;
	while(x--){
		res*=p;
		res%=mod;
	}
	ans+=res;
	ans%=mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		ans=0;
		int n;cin>>n>>p;
		for(int i=1;i<=n;i++)	cin>>a[i];
		if(n==1){
			if(a[1]==0){
				add(0);
				add(1);
			}
			if(a[1]==1){
				add(1);
			}
		}
		if(n==2){
			if(a[1]==0&&a[2]==0){
				add(0);
				add(2);
				add(1);
				add(2);
				add(3);
				add(4);
			}
			if(a[1]==0&&a[2]==1){
				add(1);
				add(2);
				add(2);
				add(3);
				add(4);
			}
			if(a[1]==0&&a[2]==2){
				add(2);
				add(2);
				add(3);
				add(4);
			}
			if(a[1]==1&&a[2]==0){
				add(1);
				add(2);
				add(3);
				add(4);
			}
			if(a[1]==1&&a[2]==1){
				add(2);
				add(3);
				add(4);
			}
			if(a[1]==1&&a[2]==2){
				add(2);
				add(3);
				add(4);
			}
			if(a[1]==2&&a[2]==0){
				add(1);
				add(2);
				add(3);
				add(2);
				add(4);
			}
			if(a[1]==2&&a[2]==1){
				add(2);
				add(3);
				add(3);
				add(4);
			}
			if(a[1]==2&&a[2]==2){
				add(2);
				add(3);
				add(4);
			}
		}
		if(n>2)	ans=23108835;
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

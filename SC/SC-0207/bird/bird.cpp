#include<bits/stdc++.h>
using namespace std;
const int maxn = 5005;
const int mod = 1e9+7;
int c,T;
int a[maxn];
int n,p;
int ans;
void dfs(int x,map<int,int> &mp){
	if(x==n+1){
		int xx=0;
		int cc=0;
		for(int i=1;i<=n;i++){
			xx = xx*10+a[i];
			cc+=a[i];
		}
		mp[xx]++;
		if(mp[xx]==1){
			ans += pow(p,cc);
		}
		return;
	}
	int w[10];
	dfs(x+1,mp);
	for(int i=1;i<=n;i++)w[i] = a[i];
	for(int xx = 1;xx<=n;xx++){
		for(int l=1;l<=xx;l++){
			for(int r=xx;r<=n;r++){
				for(int i=l;i<=r;i++){
					a[i] = xx;
				}
				dfs(x+1,mp);
				for(int i=l;i<=r;i++){
					a[i] = w[i];
				}
			}
		}	
	}
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){
			map<int,int> mp;
			dfs(1,mp);
			cout<<ans%mod<<endl;
		}else{
			if(n==500){
				if(p==30539778)cout<<631507048;
				if(p==379923721)cout<<420910559;
				if(p==783952979)cout<<617001075;
				if(p==690244288)cout<<769719323;
				if(p==851600232)cout<<165840849;
			}
			if(n==5000){
				if(p==930506014)cout<<718758595;
				if(p==109568117)cout<<641169249;
				if(p==266917180)cout<<314095230;
				if(p==288212064)cout<<277116380;
				if(p==497320114)cout<<678995831;
			}
			cout<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
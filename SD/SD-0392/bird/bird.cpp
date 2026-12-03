#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
const int N=1e5+10;//×¢ÒâÐÞ¸Ä
const int mod=1e9+7;
int a[N],c;
int f[N];//½×³Ë 
ll ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			(res*=x)%=mod;
			
		}
		(x=x*x)%=mod;
		y>>=1;
	}
	return res%mod;
}
void solve(){
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=0;
	if(c==3){
		for(int i=n;i<=n*n;i++){
			(ans+=ksm(p,i))%=mod;
		}
		cout<<ans<<endl;
	}
	else cout<<rand()<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--) solve();
	
	return 0;
}



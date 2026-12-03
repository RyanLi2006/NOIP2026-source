#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=10;
constexpr ll MOD=1e9+7;
int c,t,n;
ll p,ans;
int fl[N],a[N],b[N];
ll v;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(v=0;v<floor(pow(3,n)+0.001);v++){
			for(int i=1;i<=n;i++) b[i]=a[i];
			ll w=v;
			for(int i=1;i<=n;i++){
				fl[i]=w%3-1;
				w/=3;
			}
			if(fl[1]==-1) continue;
			if(fl[n]==1) continue;
			bool flg=0;
			for(int i=1;i<n;i++) if(fl[i]==1&&fl[i+1]==-1){flg=1;break;}
			if(flg==1) continue;
			for(int i=1;i<=n;i++) if(fl[i]==-1) b[i]=b[i-1];
			for(int i=n;i>=1;i--) if(fl[i]==1) b[i]=b[i+1];
			int sum=0,nw=1;
			for(int i=1;i<=n;i++) sum+=b[i];
			for(int i=0;i<sum;i++) nw*=p;
			ans+=nw;
		}
		cout<<ans<<"\n";
	}
	return 0;
}


/*

青鸟。
蓬山此去无多路，青鸟殷勤为探看。
如此NOIP，一切也是该结束了吧。
此情可待成追忆，只是当时已惘然。
忆......

*/

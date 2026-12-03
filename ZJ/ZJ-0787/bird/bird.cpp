#include <bits/stdc++.h>
using namespace std;
const long long Mod=1000000007;
long long Pow(long long x,long long y){
	long long k=1ll;
	while(y){
		if(y&1)k=1ll*k*x%Mod;
		x=1ll*x*x%Mod;
		y>>=1;
	}
	return k;
}
int c,t,n,a[10],mul[7]={1,10,100,1000,10000,100000,1000000},len[7]={0,1,11,111,1111,11111,111111};
long long p,ans;
bool vis[1000005];
int check(){
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i]*mul[i-1];
	return sum;
}
queue<int>qu;
void add(int x){
	int k=0;
	while(x){
		k+=x%10;
		x/=10;
	}
	ans=(ans+Pow(p,k))%Mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		ans=0;
		while(!qu.empty())qu.pop();
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){
			for(int i=0;i<=1000000;i++)vis[i]=0;
			int st=0,cnt=0;
			for(int i=1;i<=n;i++){
				st+=mul[i-1]*a[i];
				cnt+=a[i];
			}
			ans+=Pow(p,cnt);
			vis[st]=1;
			qu.push(st);
			while(!qu.empty()){
				int to=qu.front();
				qu.pop();
				for(int l=1;l<=n;l++){
					for(int r=l;r<=n;r++){
						for(int x=l;x<=r;x++){
							int y=to/mul[r]*mul[r]+to%mul[l-1];
							y+=x*len[r-l+1]*mul[l-1];
							if(vis[y])continue;
							vis[y]=1;
							add(y);
							qu.push(y);
						}
					}
				}
			}
			cout<<ans<<'\n';
		}
	}
}

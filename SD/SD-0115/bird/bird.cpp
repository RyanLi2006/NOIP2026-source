#include<bits/stdc++.h>
#define int long long
using namespace std;
const int P=1e9+7;
bitset<10000007> tong;
int C,a[5005],n,pp,p[5005],bs[5005],ans;
//map<int,int> mp;
void dfs(int x){
//	if(x>50) return ;
	int hs=0,sum=0;
	
	for(int i=1;i<=n;i++){
		hs= ( hs+ a[i]*bs[i-1] );
		sum+=a[i];
	}
	if(tong[hs]) return ;
	tong[hs]=1;
	ans=(ans+p[sum])%P;
	
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int mid=l;mid<=r;mid++){
				for(int i=l;i<=r;i++) a[i]=mid;
				dfs(x+1);
				for(int i=r;i>=l;i--){
					a[i]=hs/bs[i-1] %10;
				}
			}
		}
	}
}
void solve(){
	ans=0;tong.reset();
	cin>>n>>pp;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	
	p[0]=1;
	for(int i=1;i<=n*n;i++) p[i]=p[i-1]*pp %P;
	
	dfs(1);
	cout<<(ans%P +P)%P<<'\n';
}
//struct Hash{
//	struct node{
//		int to,nxt;
//	};
//	
//};
//void solve1(){
//	ans=0;
//	cin>>n>>pp;
//	for(int i=1;i<=n;i++){
//		cin>>a[i];
//	}
//	
//	p[0]=1;
//	for(int i=1;i<=n*n;i++) p[i]=p[i-1]*pp %P;
//	
//	dfs(1);
//	cout<<(ans%P +P)%P<<'\n';
//}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	bs[0]=1;
	for(int i=1;i<=16;i++) bs[i]=bs[i-1]*10;
	
	int T;cin>>C>>T;
	while(T--){
		solve();
//		else solve1();
	}
	return 0;
}


#include<iostream>
#include<algorithm>
#define N 500050 
#define int long long 
using namespace std;
int n,p,a[N],b[N],ans;
const int mod=1e9+7;
int qp(int aa,int pp){
	if(pp==0)return 1;
	if(pp%2)return (qp(aa,pp/2)*qp(aa,pp/2)*aa)%mod;
	else return (qp(aa,pp/2)*qp(aa,pp/2))%mod;
}
void dfs(int k){
	if(k==n){
		int sum=0;for(int i=1;i<=n;i++)sum+=b[i];
		ans=(ans+qp(p,sum))%mod;
		return;
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int i=l;i<=r;i++){
				for(int x=1;x<=n;x++){
					b[i]=x;
				}
			}
			dfs(k+1);
			for(int i=l;i<=r;i++){
				for(int x=1;x<=n;x++){
					b[i]=a[i];
				}
			}
		}
	}
}
void solve(){
	cin>>n>>p;ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i];
	}
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	//luogu id:wurundong
	//真是服了我了12点09开始看bird 不到1h 
	//T1T2不甘心啊服了
	//打暴力！ 
	//暴力也不会打。。。还是想T1去吧，T4我也不会
	//预估难度:紫/黑 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int id,t;cin>>id>>t;
	while(t--)solve();
	return 0;
}

#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int MOD=1e9+7,N=5e3+7;
const ull base=1e9+7;
int n,a[N],ans=0,p;
map<int,bool> chenbudao;
int fastmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)res*=a;
		res%=MOD;
		a*=a;
		a%=MOD;
		b=(b>>1);
	}
	return res;
}
ull wenshi(int a[]){
	ull sum=0;
	for(int i=1;i<=n;i++){
		sum=sum*base+(ull)a[i];
	}
	return sum;
}
void dfs(int a[]){
	int sum=0,b[N];
	for(int i=1;i<=n;i++){
		sum+=a[i];
		b[i]=a[i];
	}
	chenbudao[wenshi(a)]=true;
	ans+=fastmi(p,sum);
	ans%=MOD;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					a[j]=i;
				}
				if(!chenbudao.count(wenshi(a))){
//					for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//					cout<<endl;
					chenbudao[wenshi(a)]=true;
					dfs(a);
				}
				for(int j=l;j<=r;j++){
					a[j]=b[j];
				}
			}
		}
	}
}
void solve(){
	ans=0;
	chenbudao.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(a);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		solve();
	}
}

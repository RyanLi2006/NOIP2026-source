#include<bits/stdc++.h>
#define int long long 
#define ull unsigned long long 
using namespace std;
const int mod=1e9+7;
const ull B=233;
set<int> s;
const int N=5000+5;
int a[N],n,p,ans=0;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y%2==1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y/=2;
	}
	return res;
}
void dfs(){
	ull has=0;
	int sum=0;
	for(int i=1;i<=n;i++){
		has=has*B+a[i];
		sum+=a[i];
	}
	if(s.find(has)!=s.end()){
		return;
	}
	s.insert(has);
	ans+=ksm(p,sum);
	ans%=mod;
	vector<int> tmp;
	for(int i=1;i<=n;i++){
		tmp.push_back(a[i]);
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				for(int i=l;i<=r;i++){
					a[i]=k;
				}
				dfs();
				for(int i=1;i<=n;i++){
					a[i]=tmp[i-1];
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		s.clear();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs();
		cout<<ans<<"\n";
	}
}
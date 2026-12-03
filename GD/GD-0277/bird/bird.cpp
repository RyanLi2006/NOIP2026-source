#include<bits/stdc++.h>
using namespace std;
const int N=106;
const int inf=0x3f3f3f3f;
const int M=1e9+7;
typedef unsigned long long ull; 
int a[N];
int aa[N];
int t;
int c;
int n,p;
int l[N];
int r[N];
set<ull> s;
vector<int> b;
int power(int x,int y){
	int ret=1;
	if(y==0) return 1;
	while(y){
		if(y%2==1){
			ret=(ret*x)%M;
			y--;
		}else{
			x=(x*x)%M;
			y>>=1;
		}
	}
	return ret;
}
int ans=0;
void dfs_b(int x){
	if(x==n+1){
		memcpy(aa,a,sizeof a);
		for(int i=1;i<=n;i++){
			for(int j=l[i];j<=r[i];j++){
				aa[j]=b[i];
			}
		}
		ull hs=0;
//		cout<<"aa:";
		for(int i=1;i<=n;i++){
			hs=hs*131+(aa[i]+1);
//			cout<<aa[i]<<" ";
		}
//		cout<<"\n";
		int sum=0;
		if(s.find(hs)==s.end()){
			s.insert(hs);
			for(int i=1;i<=n;i++){
				sum=(sum+aa[i])%M;
			}
//			cout<<"PLUS:"<<power(p,sum)<<"\n"; 
			ans=(ans+power(p,sum))%M;
		}
//		cout<<"finish\n";
		return;
	}
	for(int i=1;i<=b[x];i++){
		for(int j=b[x];j<=n;j++){
			l[x]=i;
			r[x]=j;
			dfs_b(x+1);
		}
	}
	l[x]=0;
	r[x]=0;
	dfs_b(x+1);
}
void dfs_a(int x){
	if(x==n+1){
		dfs_b(1);
		return;
	}
	for(int i=1;i<=n;i++){
		b.push_back(i);
		dfs_a(x+1);
		b.pop_back();
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		s.clear();
		b.clear();
		b.push_back(-1);
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs_a(1);
//		cout<<"ans=";
		cout<<ans<<"\n";
	}
	return 0;
}


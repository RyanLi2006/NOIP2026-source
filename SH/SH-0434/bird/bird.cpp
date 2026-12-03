#include<bits/stdc++.h>
#undef _GLIBCXX_HAVE_ICONV
#include<bits/extc++.h>
#define int long long
using namespace std;
constexpr int N=5005,md=1e9+7;
int ID,TT;
int n,p;
vector<int> a;
int qp(int a,int b){
	int res=1;
	for(int i=0,mul=a;b;i++){
		if(b&1){
			res=res*mul%md;
		}
		b>>=1;
		mul=mul*mul%md;
	}
	return res;
}
set<vector<int> > st;
vector<int> b;
bool vis[9];
void dfs(int d){
	if(d==n){
		st.insert(b);
		return;
	}
	vector<int>tmp=b;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			dfs(d+1);
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					b=tmp;
					for(int k=l;k<=r;k++){
						b[k]=i;
					}
					dfs(d+1);
				}
			}
			vis[i]=0;
		}
	}
}
signed main(){
//	int TM=clock();
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>ID>>TT;
	while(TT--){
		cin>>n>>p;
		a.resize(n+1);
		b.resize(n+1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		st.clear();
		b=a;
		dfs(0);
		int ans=0;
		for(vector<int> i:st){
			int sum=0;
			for(int j:i){
				sum+=j;
			}
			ans=(ans+qp(p,sum))%md;
		}
		cout<<ans<<"\n";
	}
//	clog<<"Time used: "<<clock()-TM;
	return 0;
}


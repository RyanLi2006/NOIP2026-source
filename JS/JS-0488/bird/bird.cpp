#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7;
const int N=5000+10;
int c,t;
vector<int> a,b;
set< vector<int> > s;
int pow(int sum,int x){
	if(x==1)return sum;
	int sm=pow(sum,x/2);
	int smm=(sm*sm)%MOD;
	if(x%2){
		smm=(smm*sum)%MOD;
	}
	return smm;
}
int n,p;
void dfs(vector<int> d){
	vector<int> w=d;
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					w[j]=i;
				}
				if(s.find(w)==s.end()){
					s.insert(w);
					dfs(w);
				}
				w=d;
			}
		}
	}
}
void ans(){
	if(p==1){
		cout<<s.size()<<'\n';
		return;
	}
	int cnt=0;
	for(auto x:s){
		int sum=0;
		for(auto k:x){
			sum+=k;
		}
		cnt=(cnt+pow(p,sum))%MOD;
	}
	cout<<cnt<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		a=b;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			a.push_back(x);
		}
		s.insert(a);
		dfs(a);
		ans();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
 */

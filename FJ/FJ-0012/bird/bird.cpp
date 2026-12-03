#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1e9+7;
map<vector<int>,int>vi;
vector<int>a;
queue<vector<int>> dl;
long long cm[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		a.clear();
		cm[0]=1;
		for(int i=1;i<=n;i++){
			cm[i]=cm[i-1]*p%P;
			int x;
			cin>>x;
			a.push_back(x);
		}
		dl.push(a);
		vi.clear();
		while(!dl.empty()){
			auto A=dl.front();
			dl.pop();
			if(vi[A]) continue;
			vi[A]=1;
			for(int i=1;i<=n;i++){
				auto B=A;
				for(int j=i;j>=1;j--){
					B[j-1]=i;
					dl.push(B);
				}
				B=A;
				for(int j=i;j<=n;j++){
					B[j-1]=i;
					dl.push(B);
				}
			}
		}
		long long ans=0;
		for(auto i:vi){
			long long res=1;
			for(auto j:i.first){
				res*=cm[j];
				res%=P;
			}
			ans+=res;
			ans%=P;
		}
		cout<<ans<<'\n';
	}
}

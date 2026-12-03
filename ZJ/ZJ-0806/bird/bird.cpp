#include <iostream>
#include <set>
#include <utility>
using namespace std;
typedef long long ll;
const int N = 10005, Mod = 1e9 + 7;

int L[N], R[N], A[N], B[N], X[N], Val[N];
int Ans=0;

set<pair<int, int> > Set;

int Pow(int p, int k) {
	int Res=1;
	for(int i=1;i<=k;i++)	Res=(ll)Res*p%Mod;
	return Res;
}

void Dfs(int i, int n, int p) {
	if(i==0) {
		for(int i=1;i<=n;i++)	B[i]=A[i];
		for(int i=1;i<=n;i++)
			for(int j=L[i];j<=R[i];j++)
				B[j]=i;
		Set.insert({B[1]+B[2]*3+B[3]*9, Pow(p, B[1]+B[2]+B[3])});
		return ;
	}
	
	for(L[i]=1;L[i]<=n;L[i]++)
		for(R[i]=1;R[i]<=n;R[i]++)
			for(X[i]=1;X[i]<=n;X[i]++)
				Dfs(i-1, n, p);
}

int Solve() {
	Set.clear();
	int n, p;	cin>>n>>p;
	for(int i=1;i<=n;i++)	cin>>A[i];
	Dfs(n, n, p);
	int Sum=0;
	for(const auto& P: Set)	Sum=(Sum+P.second)%Mod;
	return Sum;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	int TestID, T;	cin>>TestID>>T;
	while(T--)	cout<<Solve()<<'\n';
	return 0;
}
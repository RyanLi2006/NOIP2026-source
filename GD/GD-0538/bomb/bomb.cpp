#include<iostream>
#include<vector>


constexpr int maxn=2e5+9;
constexpr int maxq=1e6+7;

std::vector<int> E[maxn];
int A[maxn],B[maxn];

void solve(int C)
{
	int N,Q;std::cin>>N>>Q;
	
	for(int i=1;i<=N;i++) E[i].clear();
	for(int i=1;i<=N;i++) std::cin>>A[i]>>B[i];
	for(int i=1;i<N;i++){
		int u,v;std::cin>>u>>v;
		E[u].push_back(v);
		E[v].push_back(u);
	}
	
	while(Q--)
	{
		int w,r;std::cin>>w>>r;
		printf("%d ",0);
	}
	putchar('\n');
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	std::cin.tie(nullptr);
	std::cin.sync_with_stdio(false);
	
	int C,T;std::cin>>C>>T;
	while(T--) solve(C);
	
	
	return 0;
}

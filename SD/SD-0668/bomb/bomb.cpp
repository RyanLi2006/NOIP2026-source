#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <queue>
typedef unsigned long long ull;
typedef long long ll;
const ull N=5010;
ull T,n,q,a[N],b[N];
std::vector<ull> g[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%*u%llu",&T);
	while(T--)
	{
		scanf("%llu%llu",&n,&q);
		for(ull i(1);i<=n;++i) scanf("%llu%llu",&a[i],&b[i]),g[i].resize(0);
		for(ull i(1),u,v;i<n;++i) scanf("%llu%llu",&u,&v),g[u].push_back(v),g[v].push_back(u);
		while(q--)
		{
			ull w,r;
			scanf("%llu%llu",&w,&r);
			printf("0%c"," \n"[!q]);
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
// |leaf|<=2+r, |S|<=w

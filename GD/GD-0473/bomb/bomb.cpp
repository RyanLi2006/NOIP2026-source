#include <iostream>
#include <algorithm>
#include <vector>
const int maxn=2e5+32;
int a[maxn],b[maxn];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	std::cin>>c>>t;
	while(t--){
		int n,q;
		std::cin>>n>>q;
		for(int i=1;i<=n;i++){
			std::cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			std::cin>>u>>v;
		}
		int wi,ri;
		std::cin>>wi>>ri;
		std::sort(b+1,b+1+n);
		std::cout<<b[n-wi]<<' ';
	}
	return 0; 
}

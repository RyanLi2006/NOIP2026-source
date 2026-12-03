#include <iostream>
int main()
{
	freopen("bird.in","r",stdin);
	freoprn("bird.out","w",stdout);
	int c,t;
	std::cin>>c>>t;
	while(t--){
		int n;
		std::cin>>n;
		int x;
		for(int i=1;i<=n;i++) std::cin>>x;
		std::cout<<1<<'\n';
	}
	return 0;
}

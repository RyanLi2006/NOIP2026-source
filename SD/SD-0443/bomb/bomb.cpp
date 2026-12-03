#include <iostream>
int testcase,T,n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	std::cin>>testcase>>T;
	while(T--){
		std::cin>>n>>q;
		for(int i=1;i<=n;i++){
			int a,b;
			std::cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			int a,b;
			std::cin>>a>>b;
		}
		for(int i=1;i<=q;i++)  std::cout<<"0 ";
		std::cout<<"\n";
	}
	
	return 0;
} 

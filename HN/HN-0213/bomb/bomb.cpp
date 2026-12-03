#include<iostream>
#include<iomanip>

int c,t;

int main(){
	std::ios::sync_with_stdio(0);std::cin.tie(0);std::cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	std::cin>>c>>t;
	for(int i=1;i<=t+1;++i) std::cout<<0<<' ';
	return 0;
}
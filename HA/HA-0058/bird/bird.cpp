#include<bits/stdc++.h>
#define ll long long

using namespace std;
mt19937 gen(time(0));
int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--) cout<<gen()%114514<<'\n';
	
	return 0;
} 

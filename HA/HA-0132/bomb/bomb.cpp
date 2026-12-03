#include<bits/stdc++.h>
using namespace std;

int c,t;

int main(){
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>c>>t;
	srand(c^t);
	while(t--){
		cout<<rand()*rand()%1000000007<<'\n';
	}
	
	return 0;
}

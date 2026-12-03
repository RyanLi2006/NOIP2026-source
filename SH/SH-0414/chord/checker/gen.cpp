#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int T=500;

random_device rd;
mt19937 gen(rd());

int randint(int l,int r){
	uniform_int_distribution<int> uid(l,r);
	return uid(gen);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cout<<0<<" "<<T<<endl;
	
	while(T--){
		cout<<randint(1,1e4)<<" "<<randint(1,1e4)<<endl;
	}
	
	return 0;
}

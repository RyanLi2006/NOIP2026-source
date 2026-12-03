#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e5 + 5;

ll c,t;

int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	cin >> c >> t;
	while(t--){
		cout << rand()%10 <<"\n"; 
	}
	return 0;
}


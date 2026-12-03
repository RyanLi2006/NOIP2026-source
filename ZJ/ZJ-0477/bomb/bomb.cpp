#include<bits/stdc++.h>
using namespace std;
int n,q;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin >> c >> T;
	srand(time(0));
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=q;i++)cout << rand()*rand()%rand() << ' ';
		cout << "\n";
	}
}

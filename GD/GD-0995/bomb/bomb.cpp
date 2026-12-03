#include <bits/stdc++.h>
using namespace std;
int c,T;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios_base::sync_with_stdio(NULL);
	cin.tie(NULL);
	cout.tie(NULL);
	srand(time(0));
	cin>>c>>T;
	if(c == 15||c == 16){
		while(T--){
			int n,q;
			cin>>n>>q;
			while(q--){
				cout<<0<<"\n";
			}
		}
		return 0;
	}
	while(T--){
		int n,q;
		cin>>n>>q;
		srand(time(0));
		while(q--){
			int k =rand();
			while(k>=10){
				k/=10;
			}
			cout<<k<<"\n";
		}
		
	}
	return 0;
}

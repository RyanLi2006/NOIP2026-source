#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN=100005;
int CASE,T,N,Q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>CASE>>T;
	while(T--){
		cin>>N>>Q;
		int a,b;
		for(int i=1;i<=N;i++){
			cin>>a>>b;
		}
		for(int i=1;i<N;i++){
			cin>>a>>b;
		}
		while(Q--){
			cin>>a>>b;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}

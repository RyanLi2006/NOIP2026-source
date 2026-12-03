#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN=100005;
ll CASE,T,N,P,a;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>CASE>>T;
	while(T--){
		cin>>N>>P;
		for(int i=1;i<=N;i++)cin>>a;
		cout<<P<<'\n';
	}
	return 0;
}

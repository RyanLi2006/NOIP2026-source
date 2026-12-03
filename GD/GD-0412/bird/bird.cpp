#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define V vector
#define pb push_back
const int N=5e3+10;
const int siki=214;
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int cid,T;cin>>cid>>T;
	srand(time(0));
	while(T--){
		int n,p;cin>>n>>p;
		FOR(i,1,n)cin>>a[i];
		cout<<rand()<<"\n";
	}
	return 0;
}


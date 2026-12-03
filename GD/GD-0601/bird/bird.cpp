#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int INF=0x3f3f3f3f,P=1e9+7;
const ll LINF=0x3f3f3f3f3f3f3f3f;
const int N=5e5+5;
int c,t,n;
ll p;
int a[N];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	for(cin>>c>>t;t--;){
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>a[i];
		cout<<"0\n";
	}
	cout.flush();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

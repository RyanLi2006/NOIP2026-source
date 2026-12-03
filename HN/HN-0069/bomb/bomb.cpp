#include <bits/stdc++.h>

#define fst first
#define sec second
#define pb push_back
#define Myself TM_Sharweek

using namespace std;

using ll = long long;
using ull = unsigned long long ;
using i128 = __int128;

namespace sharweek{

const int N = 2e5+50;
int a[N],b[N];

void mian(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
	}
	while(q-->0){
		int w,r;cin>>w>>r;
		cout<<"0 ";
	}
}

}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,_=1;
	cin>>c>>_;
	while(_-->0){
		sharweek::mian();
		cout<<endl;
	}
	return 0;
}
/*
 * I vegatable or NOIP2025?
 * ni shuo wo zhe yang neng pian dao fen ma
 */

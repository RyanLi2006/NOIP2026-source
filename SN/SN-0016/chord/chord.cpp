// SN-0016 周炜恒 西安高新一中沣东中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;

bool Bg;
int _,T,a,b;
bool Ed;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cerr<<(&Ed-&Bg)/1048576.0<<"MB\n";
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>_>>T;
	while(T--){
		cin>>a>>b;
		if(b<a) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int n=b-a,ans=5e18;
		vector<int> ys;
		for(int i=1;i*i<=n;i++){
			if(n%i==0){
				ys.push_back(i);
				if(i*i!=n) ys.push_back(n/i);
			}
		}
		for(int c:ys){
			int cx;
			if(c<a) cx=((a-1)/c+1)*c;
			else cx=c;
			int x=cx-a;
			ans=min(ans,(a+x)*(b+x)/c);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

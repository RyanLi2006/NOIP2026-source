#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define F first
#define S second
#define mkp make_pair
#define vi vector<int>
#define psb push_back
int c,T,a,b;
vi vec;
const int inf=1e18+100;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
//	system("fc chord6.ans chord.out");return 0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int d=b-a;
		vec.clear();
		for(int i=1;i<=sqrt(d);i++){
			if(d%i==0){
				vec.psb(i);
				if(i*i!=d) vec.psb(d/i);
			} 
		}
		int ans=a*b;
		for(int x:vec){
			int A=a+x-a%x,B=b+x-b%x;
			if(a%x==0) A-=x;
			if(b%x==0) B-=x;
			ans=min(ans,A/x*B);
		}cout<<ans<<"\n";
	}
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
typedef long long Int;
typedef pair<Int,Int> pir;
#define fi first
#define se second

Int a,b,ans;
vector<Int>g;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	Int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		Int d=abs(a-b);
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		g.clear();
		for(Int i=1;i*i<=d;i++)if(d%i==0)g.push_back(i),g.push_back(d/i);
		ans=a*b;
		for(Int x:g){
			if(a%x==0)ans=min(ans,a/x*b);
			else ans=min(ans,(a/x+1)*(b/x+1)*x);
		}
		cout<<ans<<endl;
	}
	
	return 0;
}

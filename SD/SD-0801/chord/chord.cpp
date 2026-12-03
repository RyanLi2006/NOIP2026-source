#include<bits/stdc++.h>
#define endl '\n'
typedef long long Int;
using namespace std;
const int N=200010;
int c,T;
Int a,b;
Int w(Int g){
	Int aa=a/g,bb=b/g;
	if(aa*g<a) aa++;
	if(bb*g<b) bb++;
	return aa*bb*g;
}
void sol(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return ;
	}
	if(a>b) swap(a,b);
	Int sub=b-a,ans=1e18;
	for(Int g=1;g*g<=sub;g++){
		if(sub%g!=0) continue;
		ans=min({ans,w(g),w(sub/g)});
	}
	cout<<ans<<endl;
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>T;
	while(T--) sol();
	return 0;
}
//yellow 

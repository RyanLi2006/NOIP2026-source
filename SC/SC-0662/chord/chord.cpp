#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=0x3f3f3f3f3f3f3f3f;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int tmp=b-a;
		int ans=lcm(a,b);
		vector<int>v;
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i)continue;
			v.push_back(i),v.push_back(tmp/i);
		}
		for(auto i:v){
			int x,y;
			if(a%i==0){
				x=a,y=b;
			}
			else{
				x=(a/i+1)*i,y=(b/i+1)*i;
			}
			ans=min(ans,lcm(x,y));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
freeopen("chord.in","r",stdin);
freeopen("chord.in","r",stdout);
freeopen("chord.in","w",stdin);
freeopen("chord.in","w",stdout);
freeopen("chord.out","r",stdin);
freeopen("chord.out","r",stdout);
freeopen("chord.out","w",stdin);
freeopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.in","r",stdout);
freopen("chord.in","w",stdin);
freopen("chord.in","w",stdout);
freopen("chord.out","r",stdin);
freopen("chord.out","r",stdout);
freopen("chord.out","w",stdin);
freopen("chord.out","w",stdout);
//freeopen("chord.in","r",stdin);
//freeopen("chord.in","r",stdout);
//freeopen("chord.in","w",stdin);
//freeopen("chord.in","w",stdout);
//freeopen("chord.out","r",stdin);
//freeopen("chord.out","r",stdout);
//freeopen("chord.out","w",stdin);
//freeopen("chord.out","w",stdout);
//freopen("chord.in","r",stdin);
//freopen("chord.in","r",stdout);
//freopen("chord.in","w",stdin);
//freopen("chord.in","w",stdout);
//freopen("chord.out","r",stdin);
//freopen("chord.out","r",stdout);
//freopen("chord.out","w",stdin);
//freopen("chord.out","w",stdout);
*/
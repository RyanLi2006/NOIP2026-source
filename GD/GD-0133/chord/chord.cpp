#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
typedef long long ll;
int C,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll ans=1ll*a*b;
		int w=b-a;
		if(a==b)ans=a;
		else ans=min(ans,(ll)w*(a/w+(a%w!=0))*(a/w+(a%w!=0)+1));
		if(a<=b-a){
//			cout<<w<<": ";
			for(int i=1;1ll*i*i<=w;i++)if(w%i==0){
				if(i>=a)ans=min(ans,(ll)i+w);
				if(w/i>=a)ans=min(ans,(ll)w/i+w);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}/*
0 4
1 1
1000 1
4 13
999 1000

*/

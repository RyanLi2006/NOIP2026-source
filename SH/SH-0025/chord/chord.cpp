#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int x,y;
		cin>>x>>y;
		if(x==y){
			cout<<x<<"\n";
			continue;
		}
		if(x>y) swap(x,y);
		int c=y-x,ans=x*y;
		for(int g=1;g*g<=c;g++){
			if(c%g==0){
				ans=min(ans,((x+g-1)/g)*((y+g-1)/g*g));
				g=c/g;
				ans=min(ans,((x+g-1)/g)*((y+g-1)/g*g));
				g=c/g;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

//big#Surprise@26

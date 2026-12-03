#include<bits/stdc++.h>
#define int long long
using namespace std;
int T;
inline int check(int x,int y,int z){
	return ((x-1)/z*z+z)*((y-1)/z+1);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--){
		int x,y,d,ans=1000000000000000001;
		cin>>x>>y;
		d=abs(x-y);
		if(d==0)ans=x;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				ans=min(ans,check(x,y,i));
				ans=min(ans,check(x,y,d/i));
			}
		}
		cout<<ans<<"\n"; 
	}
	return 0;
}

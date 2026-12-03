#include<bits/stdc++.h>
#define int long long
using namespace std;
int x,y;
int get(int x,int y){
	return x/__gcd(x,y)*y;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--){
		cin>>x>>y;
//		cout<<x<<y<<endl;
		if(x<y) swap(x,y);
		int k=x/y,t=x%y;
		if(x-y==1){
			cout<<get(x,y)<<'\n';
			continue;
		}
		if(t==0){
			cout<<x<<'\n';
			continue;
		}
//		if(x<=1000){
		int ans=get(x,y);
		for(int i=0;i<=x-y;i++){
//			cout<<i<<endl;
			ans=min(ans,get(x+i,y+i));
		}
		cout<<ans<<'\n';
//		continue;
//		}
//		int l=x,r=2*x+10,mid,res;
//		while(l<r){
//			mid=l+r>>1;
//			if(mid%a)
//		}
	}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
long long mygcd(long long a,long long b){
	if(a%b==0){
		return b;
	}
	return mygcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long maxx=max(a,b),minn=min(a,b);
		long long d=maxx-minn;
		if(d==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		if(maxx%minn==0){
			cout<<maxx<<"\n";
			continue;
		}
		long long ans=maxx*minn/mygcd(maxx,minn);
		long long fl=maxx;
		if(d%2==1||d==2){
			cout<<d*2<<"\n";
			continue;
		}
		while(maxx%minn!=0){
			maxx++;
			minn++;
			if(minn==fl){
				break;
			}
			if(maxx%minn==0){
				ans=maxx;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

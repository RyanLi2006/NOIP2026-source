#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
long long gcd(long long a,long long b){
	if(!b)return a;
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ans=a/(gcd(a,b))*b;
		if(abs(a-b)==1){
			cout<<ans<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		int u=a-b;
		for(int i=2;i<=sqrt(u);i++){
			if(u%i==0){
				int y=u/i;
				int times=b/y;
				if(b%y!=0)times++;
				int px=times*y-b;
				if((a+px)%y==0){
					ans=min(ans,(long long)(px+a)/y*(b+px));
				}
				y=i;
				times=b/y;
				if(b%y!=0)times++;
				px=times*y-b;
				if((a+px)%y==0){
					ans=min(ans,(long long)(px+a)/y*(b+px));
				}
			}
		}
		for(int i=1;;i++){
			int y=u*i;
			int px=y-b;
			if((px+a)%u==0&&px>0){
				ans=min(ans,(a+px)/u*y);
				break;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
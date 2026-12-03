#include<bits/stdc++.h>
using namespace std;
int c,t,ans=0x3f3f3f;
int check(int x,int y){
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	else return check(y,x%y);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<=1000&&b<=1000){
			for(int i=0;i<=a*b;i++){
				int x=check(a+i,b+i);
				int y=(a+i)*(b+i)/x;
				ans=min(ans,y);
			}
			cout<<ans<<"\n";
			continue;
		}
		long long c=a-b;
		for(int i=1;i<=a*b;i++){
			if(i*c>=a){
				cout<<i*c<<"\n";
				break;
			}
		}
	}
	return 0;
} 
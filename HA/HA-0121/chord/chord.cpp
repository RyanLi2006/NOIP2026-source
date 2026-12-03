#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int lllcm(int a,int b){
	return a/__gcd(a,b)*b;
}
int ca(int a,int b){
	if(a<b)return 1;
	if(a%b==0){
		return a/b;
	}
	return a/b+1;
}
vector<int> y;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		y.clear();
		int ans1,ans2;
		cin>>a>>b;
		if(a==b||a%b==0||b%a==0){
			cout<<max(a,b)<<"\n";
		}
		else if(abs(a-b)==1){
			cout<<a*b<<"\n";
		}
		else{
			if(min(a,b)<abs(a-b)){
				int df=abs(a-b),qq,f=0;
				for(int i=1;i<=sqrt(df);i++){
					if(df%i==0){
						y.push_back(i),y.push_back(df/i);
					}
				}
				unique(y.begin(),y.end());
				sort(y.begin(),y.end());
				for(auto v:y){
					if(min(a,b)<v){
						qq=v;
						f=1;
						break;
					}
				}
				if(!f)qq=df;
				int dd=qq-min(a,b);
				ans1=lllcm(a+dd,b+dd);
			}
			else ans1=LLONG_MAX;
			int q=ca(max(a,b),abs(a-b));
			int d=q*abs(a-b)-max(a,b);
			ans2=lllcm(a+d,b+d);
			cout<<min(ans1,ans2)<<"\n";
		}
	}
	return 0;
}

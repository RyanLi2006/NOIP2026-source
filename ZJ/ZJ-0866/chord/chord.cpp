#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
long long a,b;
int Gcd(int x,int y){
	return y==0?x:Gcd(y,x%y);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		vector<int>vec;
		cin>>a>>b;
		int gcd=abs(a-b);
		if(gcd==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i*i<=gcd;i++){
			if(gcd%i==0){
				vec.push_back(i);
				if(i*i!=gcd)vec.push_back(gcd/i);
			}
		}
		int r=vec.size()-1;
		int l=0;
		int minn=1e18;
		for(int i=l;i<=r;i++){
			int flag=vec[i];
			int x=((a-1)/flag+1)*flag-a;
			if(a%flag==0)x=0;
			if((a+x)*(b+x)/Gcd(a+x,b+x)<minn){
				minn=(a+x)*(b+x)/Gcd(a+x,b+x);
			}
		}
		cout<<minn<<"\n";
	}
	return 0;
}
#include <iostream>
#include <algorithm>
#include <vector>
#include <math.h>
#define int long long
#define gcd __gcd
using namespace std;
int c,t,a,b,dis,dx,a1,b1;
vector<int>k;
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
void st(int dis){
	int q=sqrt(dis),arr=2;
	k.push_back(dis);
	while (arr<=q&&dis>1){
		while (dis%arr==0){
			dis/=arr;
			k.push_back(dis);
		}
		arr++;
	}
	return;
}
void solve(int a,int b){
	k.clear();
	dis=b-a;
	if (a==1||dis==0)cout<<b<<endl;
	else if(dis==1)cout<<a*b<<endl;
	else{
		st(dis);
		int ans=lcm(a,b);
		for (int i=0;i<k.size();i++){
			int dis1=k[i];
			dx=dis1-a%dis1;
			a1=a+dx,b1=b+dx;
			ans=min(ans,lcm(a1,b1));
		}
		cout<<ans<<endl;
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if (a>b)swap(a,b);
		solve(a,b);
	}
	return 0;
} 

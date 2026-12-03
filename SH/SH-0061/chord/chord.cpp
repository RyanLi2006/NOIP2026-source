#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,ans;
int gcd(int x,int y){
	if (y==0) return x;
	return gcd(y,x%y);
}
vector<int> v; 
int calc(int x){
	int temp=(x-a%x)%x;
	int fin=(a+temp)/gcd(a+temp,b+temp)*(b+temp);
//	cout<<x<<' '<<temp<<' '<<fin<<' '<<a<<' '<<b<<endl;
	return fin;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		d=abs(a-b);
		ans=a/gcd(a,b)*b;
		for(int i=1;i*i<=d;i++){
			if (d%i==0){
				v.push_back(i);
				v.push_back(d/i);
			}
		}
		for(int i=0;i<v.size();i++) ans=min(ans,calc(v[i]));
		printf("%lld\n",ans);
		v.clear();
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,c,c_,a,b,k,ans=1e18;
vector<int>v;
int gcd(int x,int y){
	if(x>y)swap(x,y);
	if(x==0)return y;
	return gcd(y%x,x);
}
bool cmp(int x,int y){
	return x>y;
}
void ys(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			v.push_back(i);
			v.push_back(x/i);
		}
	}
}
int cnt=0,g;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c_>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;v.clear();
		if(c!=0){
			ys(c);
			sort(v.begin(),v.end(),cmp);
			ans=1e18;
			for(int i=0;i<v.size();i++){
				if(a%v[i]==b%v[i]){
					cnt=v[i];
					k=(cnt-a%cnt)%cnt;
					g=gcd(a+k,b+k);
					ans=min(ans,(a+k)/g*(b+k));
				}
			}
		}else ans=a;
		cout<<ans<<"\n";
		
	}
	return 0;
}

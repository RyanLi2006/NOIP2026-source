//big#Surprise@26 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,c;
int a,b,d;
int ta,tb,ans;
vector<int> vec;
int gcd(int x,int y){
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ta=a,tb=b;
		vec.clear();
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i==0) 
				vec.push_back(i),vec.push_back(d/i);
		}
		ans=a/(gcd(a,b))*b;
		for(int i=0;i<vec.size();i++){
			int p=vec[i];
			if(a%p!=b%p) continue;
			ta=a+(p-a%p)%p,tb=b+(p-b%p)%p;
			ans=min(ans,ta/p*tb);
		}
		cout<<ans<<"\n";
	}
	
	
	return 0;
} 

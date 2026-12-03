#include<bits/stdc++.h>
using namespace std;
const long long inf=2e18;
int T;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	int x=b-a;
	if(x==0){
		cout<<a<<'\n';
		return ;
	}
	vector<int>p;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			p.push_back(i);
			if(i*i!=x){
				p.push_back(x/i);
			}
		}
	}
	sort(p.begin(),p.end());
	long long ans=inf;
	for(auto v:p){
		int g=(int)ceil(b*1.0/v)*v;
		int y=g-b;
		ans=min(ans,(long long)(a+y)*(b+y)/gcd(a+y,b+y));
	}
	cout<<ans<<"\n";
}
int c;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

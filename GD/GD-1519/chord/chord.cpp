#include<iostream>
#include<vector>
#include<algorithm>
#define int long long
using namespace std;
int c,tt,a,b;
vector<int>v;
int gcdd(int a,int b){
	return b==0?a:gcdd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin>>c>>tt;
	while(tt--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
		}else{
			int t=a-b,aa,bb;
			if(t>b){
				v.clear();
				for(int i=2;i*i<=t;i++){
					if(t%i==0){
						v.push_back(i);
					}
				}
				for(int i=v.size()-1;i>=0;i--){
					if(v[i]*v[i]!=t){
						v.push_back(t/v[i]);
					}
				}
				v.push_back(t);
				bb=v[lower_bound(v.begin(),v.end(),b)-v.begin()];
				aa=bb-b+a;
			}
			else aa=(b/t+1)*t-b+a,bb=(b/t+1)*t;
			cout<<min(a*b/gcdd(a,b),aa*bb/gcdd(aa,bb))<<'\n';
		}
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,d,minn;
vector<int> v;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		v.clear();
		minn=7e18;
		if(a>b) swap(a,b);
		d=b-a;
		if(d==0){
			cout<<b<<endl;
		}else{
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					v.push_back(i);
					v.push_back(d/i);
				}
			}
			for(int i=0;i<v.size();i++){
				int mod=b%v[i],e=(v[i]-mod)%v[i];
				minn=min(minn,(a+e)*(b+e)/v[i]);
			}
			cout<<minn<<endl;
		}
		
	}
	return 0;
}

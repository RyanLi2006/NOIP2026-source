#include<bits/stdc++.h>
#define int long long
using namespace std;
int bian,_t,a,b;
vector<int>v;
int GCD(int a,int b){
	if(!b)
		return a;
	return GCD(b,a%b);
}
int LCM(int a,int b){
	return a*b/GCD(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>bian>>_t;
	while(_t--){
		v.clear();
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)
			swap(a,b);
		int tmp=b-a;
		if(tmp==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(tmp<a&&tmp<b){
			if(a%tmp)
				a=(a/tmp+1)*tmp;
			if(b%tmp)
				b=(b/tmp+1)*tmp;
			cout<<LCM(a,b)<<"\n";
			continue;
		}
		int i=1;
		for(;i<tmp/i;i++)
			if(tmp%i==0){
				v.push_back(i);
				v.push_back(tmp/i);
			}
		if(i*i==tmp)
			v.push_back(i);
		sort(v.begin(),v.end());
		int t=lower_bound(v.begin(),v.end(),a)-v.begin();
		tmp=v[t];
		if(a%tmp)
			a=(a/tmp+1)*tmp;
		if(b%tmp)
			b=(b/tmp+1)*tmp;
		cout<<LCM(a,b)<<"\n";
	}
	return 0;
}
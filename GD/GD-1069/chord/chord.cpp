#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
vector<ll>d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		ll c=b-a;
		if(c<a){
			a=(a+c-1)/c*c;
			b=(b+c-1)/c*c;
			cout<<a*b/c<<'\n';
		}else{
			d.clear();
			for(ll i=1;i*i<=c;i++){
				if(c%i==0){
					d.push_back(i);
					if(c>i*i)d.push_back(c/i);
				}
			}sort(d.begin(),d.end());
			for(ll i:d){
				//cout<<i<<','; 
				if(i>=a){
					cout<<b+i-a<<'\n';
					break;
				}
			}
		}
	}
	return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b; cin>>a>>b;
		int del=abs(a-b);
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}else if(a==b){
			cout<<a<<"\n";
		}else if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<"\n";
		}
		else if(min(a,b)>=del){
			int st=ceil(1.0*min(a,b)/del)*del;
			for(int i=st;i<=a*b;i+=del){
				if(i>=min(a,b) && i+del>=max(a,b)){
					cout<<(i+del)*(i/__gcd(i,i+del))<<"\n";
					break;
				}
			}
		}else{
			vector<int> v;
			for(int i=1;i<=sqrt(del)+1;i++){
				if(del%i==0){
					if(del/i==i) v.push_back(i);
					else{
						v.push_back(i);
						v.push_back(del/i);
					}
				}
			}
			sort(v.begin(),v.end());
			for(auto x:v){
				//cout<<x<<' ';
				if(x>=min(a,b)){
					cout<<x+del<<"\n";
					break;
				}
			}
		}
	}
}

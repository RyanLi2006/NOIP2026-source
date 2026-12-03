#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int der=b-a;
		if(der>a){
			if(der%a==0){
				cout<<b<<'\n';
				continue;
			}
			int tmp=der;
			for(int i=2;i*i<=der;i++){
				if(der%i==0){
					if(i>=a && i<tmp) tmp=i;
					if((der/i)>=a && (der/i)<tmp) tmp=(der/i);
				}
			}
			cout<<tmp+der<<'\n';
		}else{
			int tmp=a/der;
			if(a%der==0) cout<<tmp*b<<'\n';
			else{
				int na=tmp*der+der;
				cout<<(na/der)*na+na<<'\n';
			}
		}
	}
	return 0;
} 
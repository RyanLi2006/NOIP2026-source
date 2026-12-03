#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long Ull;
Ull c,t=0;
Ull a,b=0;
Ull p=0;
const int Max=10000;
int main(){
	freopen("chord1.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(max(a,b)-min(a,b)==1){
			cout<<a*b<<endl;
			continue;
		}
		for(Ull i=0;i<=max(a,b);i++){//x为i;
			Ull ca=a+i,cb=b+i;
			Ull m=max(ca,cb);
			Ull n=min(ca,cb);
			if(m%n==0){
				cout<<m<<endl;
				break;
			}
		}
		
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

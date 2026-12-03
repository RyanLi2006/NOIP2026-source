#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		//cout<<a<<" "<<b<<"ghjk"<<"\n";
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int cc=a-b;
		
		//cout<<(a-b)<<" "<<((a-b)/b);
		if((a-b)/b==0){
			cc=a-b;
		}else{
			if((a-b)%((a-b)/b)==0){
				cc=(a-b)/((a-b)/b);	
			}else{
				cc=a-b;
			}
			
		}
		
		int d=a/cc,e=b/cc;
		if(a%cc){
			d++;
		}
		if(b%cc){
			e++;
		}
		cout<<d*e*cc<<'\n';
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000

*/

#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,cnt;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		cnt=a-b;
		if(cnt==0){
			cout<<b<<endl;
			continue;
		}
		for(int i=b;i<=cnt;i++){
			if(cnt%i==0){
				cnt=i;
				break;
			}
		}
		if(b%cnt!=0){
			cout<<(a+cnt-(b%cnt))*(b+cnt-(b%cnt))/cnt;
		}
		else{
			cout<<a*b/cnt;
		}
		cout<<endl;
	}                       
	return 0;
} 

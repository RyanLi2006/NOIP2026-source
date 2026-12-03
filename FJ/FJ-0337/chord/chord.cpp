#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans=1e15+5;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(max(a,b)-min(a,b)==1){
			cout<<a*b<<endl;
		}
		else{
			long long x=max(a,b);
			long long y=min(a,b);
			for(long long j=min(a,b);j<=max(a,b);j++){
				for(long long k=1;k<=y;k++){
					if((k*x)%y==0){
						ans=min(ans,k*x);
						//if(ans=100000000005 && i==2){
						//	cout<<x<<" "<<y<<" "<<k<<endl;
						//}
						break;
					}
					if(k*x>ans){
						break;
					}
				}
				y++;
				x++;
			}
			cout<<ans<<endl;
		}
		ans=1e15+5;
	}
	return 0;
}//big#Surprise@26
/*0 7
 5 11
 9 9
 8 3
 3 8
 4 13
 999999999 1000000000
 398999 1198999*/ 
 

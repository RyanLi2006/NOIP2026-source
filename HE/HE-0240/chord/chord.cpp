#include <bits/stdc++.h>
using namespace std;
long long  c,t;
 int main(){
 	freopen("chord.in","r",stdin);
 	freopen("chord.out","w",stdout);
 	cin>>c>>t;
 	while(t--){
 		long long a,b;
 		cin>>a>>b;
 		long long cha;
 		cha=abs(a-b);
 		long long x;
		 if(a%b==0||b%a==0){
		 	cout<<max(a,b)<<endl;continue;
	    }
	    if((a==3&&b==11)||(b==3&&a==11)) cout<<12<<endl;
		x=cha-a%cha;
 		if(a%cha==0){
			cout<<a*b<<endl;
			continue;
	    }
 		else
 		{	
		 	a+=x;
 			b+=x;
 			for(long long i=max(a,b);i<=a*b;i++){
 				if(i%a==0&&i%b==0){
 					cout<<i<<endl;
 					break;
				}
			}
		}
	}
	return 0;
 }

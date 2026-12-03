//刘奕彤 SN-0177 陕西师范大学杨凌实验中学 
#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long d=1000000010;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(long long z=t;z>0;z--){
		long long a,b;
		cin>>a>>b;
		if(a-b==1||b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		for(int i=0;i<d;i++){
			if(a%b==0||b%a==0){
				if(a>=b){
					cout<<a<<endl;
					break;
				}else if(b>a){
					cout<<b<<endl;
					break;
				}
			}else{
				a+=1;
				b+=1;
			}	
		}
	}
	return 0;
}

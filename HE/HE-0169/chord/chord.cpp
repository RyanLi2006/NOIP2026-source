#include <bits/stdc++.h>
using namespace std;
bool pd10x (long long a){
	while(a){
		if(a%10!=0&&a!=1){
			return 0;	
		}a/=10;
	}return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b;
	cin>>c>>t;
	for(int pp;pp<t;pp++){
		bool p=0;
		scanf("%d %d",&a,&b);
		if(a==b){
			cout<<a;
			cout<<endl;
			continue;
		}if(a-b==1||b-a==1){
			cout<<a*b;
			cout<<endl;
			continue;
		}
		for(int i=0;i<10050;i++){
			if(max(a+i,b+i)%min(a+i,b+i)==0){
				cout<<max(a+i,b+i)<<endl;
				p=1;
			//	cout<<"p";
				break;
			}
		}if(!p){
			long long chu=-1;
			if(pd10x(a)){
				int c=b;
			//	cout<<"A";
				while(c%10==0){
					c/=10;
				//	cout<<"b"<<b;
				}chu=a*c;
			}else if(pd10x(b)){
				int c=a;
				//cout<<"B";
				while(c%10==0){
					c/=10;
				}chu=b*c;
			}cout<<chu<<endl;
		}
	}
	return 0;
} 

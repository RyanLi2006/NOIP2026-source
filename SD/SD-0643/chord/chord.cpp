#include<iostream>
using namespace std;
unsigned long long int c,t,a,b,ans,num,q;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=1;
		num=0x7fffffff;
		if(a>b)swap(a,b);
		int m=b-a;
		if(m<=a){
			if(m==1)num=a*b;
			else{
				for(int i=2;i<=a;i++){
					if(a%i==0&&b%i==0)ans=i;
				}
				num=a/ans*b;
			}
		}
		else if(m>a){
			for(int i=0;i<=m-a;i++){
				int bj=0;
				for(int j=1;j<=m;j++){
					if((a+i)%j==0&&(b+i)%j==0){
						ans=j;
						bj=1;
					}
				}
				if(bj){
					q=(a+i)/ans*(b+i);
					num=min(num,q);
				}
			}
		}
		cout<<num<<endl;
	}
	return 0;
}

#include<iostream>
#include<cmath>
using namespace std;
int c,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c==10||c==11||c==12){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			cout<<a*b<<endl;
		}
	}else if(c==16||c==17||c==18){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			long long k=b-a;
			if(k<a){
				cout<<a*b<<endl;	
			}else if(k==a)cout<<b<<endl;
			else{
				long long mo=a%k;
				a=a+k-mo;
				b=b+k-mo;
				cout<<b<<endl;
			}
		}
	}else if(c<=9){
		while(t--){
			cin>>a>>b;
			long long k=0,m=0x3f3f3f3f;
			for(long long x=0;x<=1000;x++){
				for(long long i=max(a+x,b+x);i>=1;i--){
					if((a+x)%i==0&&(b+x)%i==0){//zui da gong yue shu
						k=i;
						break;
					}
				}m=min((a+x)*(b+x)/k,m);
			}cout<<m<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

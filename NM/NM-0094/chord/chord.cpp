#include<iostream>
#include<cmath>
using namespace std;
long long c,t,a,b;
long long ans[200];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int q=1;q<=t;q++){
		cin>>a>>b;
		if(b>a){
			long long c=a;
			a=b;
			b=c;
		}
		//a>=b;
		
		long long d=a-b;
		ans[q]=a*b;
		
		if(d==0){
			ans[q]=a;
			continue;
		}
		for(long long i=1;i<=sqrt(d);i++){
			if(d%i==0){
				long long i2=d/i;
				long long x=i-(a%i);
				x%=i;
				long long xn=(a+x)*(b+x)/i;
				ans[q]=min(ans[q],xn);
				x=i2-(a%i2);
				x%=i2;
				xn=(a+x)*(b+x)/i2;
				ans[q]=min(ans[q],xn);
			}
		}
	}
	for(int q=1;q<=t;q++){
		cout<<ans[q]<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
} 

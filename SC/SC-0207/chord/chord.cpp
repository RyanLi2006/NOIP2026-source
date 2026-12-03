#include<bits/stdc++.h>
using namespace std;
long long c,T;
int gcd(int a,int b){
	int c = a%b;
	if(c==0)return b;
	else return gcd(b,c);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
//    cout<<gcd(999000,1000000)<<endl;
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		int x = 0;
		long long cc = (a)/b;
		int f=0;
		for(int i=cc;i>=2;i--){
			if((a-(i*b))%(i-1)==0){
				x = (a-(i*b))/(i-1);
				f=1;
				break;
			}
		}
		if(x==0&&f==0){
			long long kk = (a-b);
			long long t = (a+kk-1)/kk;
			cout<<kk*(t*(t-1))<<endl;
			continue;
		}
		cout<<a+x<<endl;
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
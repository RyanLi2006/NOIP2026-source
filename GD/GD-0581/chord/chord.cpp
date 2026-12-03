#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
int a,b,dif,bhc;
int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	bhc=read();
	for(int T=read();T;T--){
		a=read(),b=read();
		if(b<a)swap(a,b);
		dif=b-a;
		if(dif==1){
			cout<<a*b<<'\n';
		}else if(b%a==0){
			cout<<b<<'\n';
		}else if(a<dif){
			int f=0;
			for(int i=1;i*i<=dif;i++){
				if(dif%i!=0)continue;
				if(i>=a){
					f=i;
					break;
				}
				if(dif/i>=a){
					f=dif/i;
				}else{
					break;
				}
			}
			if(f==0)cout<<b*2-a<<'\n';
			else cout<<dif+f<<'\n';
		}else{
			int f=0;
			if(a%dif==0)cout<<b/dif*a<<'\n';
			else{
				f=a/dif+1;
				cout<<dif*(f+1)*f<<'\n';
			}
		}
	}
	return 0; 
}

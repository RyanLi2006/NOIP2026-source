#include<iostream>
#include<cmath>
#define int long long
using namespace std;
int t,n,a,b;
inline int gcd(int a,int b){
	if(!b)
		return a;
	return gcd(b,a%b);
}
inline int read(){
	char c=getchar();
	int num=0,op=1;
	while(c<'0'||c>'9'){
		if(c=='-')
			op=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		num=num*10+c-'0',c=getchar();
	return num*op;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	t=read(),t=read();
	while(t--){
		int a=read(),b=read();
		if(a>b)
			swap(a,b);
		if(a-b==0){
			cout<<a<<endl;
			continue;
		}
		if(b-a==1||a==1){
			cout<<a*b<<endl;
			continue;
		}
		int jump=b-a,ans=a*b/gcd(a,b);
		for(int i=1;i*i<=jump;i++){
			if(jump%i==0){
				if(i>=a){
					int nowa=i,nowb=i+jump;
					ans=min(ans,nowa*nowb/gcd(nowa,nowb));
				}
				if(jump/i>=a){
					int nowa=jump/i,nowb=jump/i+jump;
					ans=min(ans,nowa*nowb/gcd(nowa,nowb));
				}
			}
		}
		int plus=max((int)ceil(a*1.0/jump),b/jump);
		int nowa=plus*jump,nowb=nowa+jump;
		ans=min(ans,nowa*nowb/gcd(nowa,nowb));
		cout<<ans<<endl;
	}
}
/*
big#Surprise@26
*/
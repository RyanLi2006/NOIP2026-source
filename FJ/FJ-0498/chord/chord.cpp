#include<bits/stdc++.h>
using namespace std;
long long id,T,a,b,s,x,y,ans;
long long read(){
	long long ans=0;
	char c=0;
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9')ans=ans*10+c-'0',c=getchar();
	return ans;
}
void write(long long x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	id=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a>b)swap(a,b);
		s=b-a,ans=a*b;
		if(s==0)write(a),putchar('\n');
		else{
			for(int i=1;i*i<=s;i++)
			    if(s%i==0){
			    	x=i,y=(x-a%x)%x;
			    	ans=min(ans,(a+y)*(b+y)/x);
			    	x=s/i,y=(x-a%x)%x;
			    	ans=min(ans,(a+y)*(b+y)/x);
				}
			write(ans),putchar('\n');
		}
	}
	return 0;
}


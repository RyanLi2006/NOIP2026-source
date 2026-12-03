#include<bits/stdc++.h>
#define int long long
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
using namespace std;
inline int read(){
	int sum=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-f;c=getchar();}
	while(isdigit(c)){sum=sum*10+c-'0';c=getchar();}
	return sum*f;
}
const int N=1e5+5;
int c,t,a,b,len,ans;
int p[N],top;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		len=b-a;
		top=0;ans=-1;
		for(int i=1;i*i<=len;i++){
			if(len%i==0) p[++top]=i,p[++top]=len/i;
		}
		FL(i,1,top){
			int x=((b-1)/p[i]+1)*p[i]-b;
			int val=(a+x)*(b+x)/p[i];
			if(ans==-1||ans>val) ans=val;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 

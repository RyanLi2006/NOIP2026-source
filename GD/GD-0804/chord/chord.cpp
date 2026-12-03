#include<bits/stdc++.h>
#define int unsigned long long
#define ciallo continue
using namespace std;
inline int read(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f*=-1;
		c=getchar();
	}while(isdigit(c)){
		x=x*10+c-48;
		c=getchar();
	}
	return f*x;
}
int c,t,a,b,s,k,g,ans;
inline int gcd(int u,int v){
	if(v==0) return u;
	return gcd(v,u%v);
}
vector<int> prime;
bool ip[(int)(1e5+10)];
inline void prm(){
	memset(ip,-1,sizeof ip);
	for(int i=2;i<=1e5;i++){
		if(ip[i]) prime.push_back(i);
		for(int j:prime){
			if(i*j>1e5) break;
			ip[i*j]=false;
		}
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	prm();
	c=read();
	t=read();
	while(t--){
		a=read();
		b=read();
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			ciallo;
		}
		s=b-a;
		if(a<s){
			ans=a*b/gcd(b,a);
			for(int i=1;i*i<=s;i++){
				if(s%i!=0) ciallo;
				if(a<=s/i){
					k=s/i;
					g=gcd(s+k,k);
					ans=min(ans,k*(s+k)/g);
				}else{
					g=s/i;
					if(a%g==0) k=a/g;
					else k=a/g+1;
					ans=min(ans,k*(k+i)/gcd(k+i,k)*g);
				}
			}
			cout<<ans<<"\n";
			ciallo;
		}
		if(a>s){
			if(a%s==0) k=a/s;
			else k=a/s+1;
			ans=s*k*(k+1);
			cout<<ans<<"\n";
			ciallo;
		}
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int read(){
	int ans=0;
	char c=getchar();
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans;
}
void write(int x){
	if(x>=10) write(x/10);
	putchar((x%10)+'0');
}
int chord(int a,int b){
	int x,p1=a,p2=b;
	while(a){
		x=a;
		a=b%a,b=x;
	}
	return p1*p2/b;
}
int dfs(int a,int b){
	if(a>b) swap(a,b);
	if(b-a==1) return a*b;
	if(b%a==0) return b;
	int s=b-a,ans=chord(a,b);
	if(a%s==0&&b%s==0) return a*b/s;
	for(int i=1;i<=sqrt(s);i++){
		if(s%i==0){
			int s1=i,s2=s/i;
			if(s1!=1){
				int k=(a-1)/s1+1;
				ans=min(ans,s1*(dfs(k,k+s2)));
			}
			if(s1!=s2){
				int k=(a-1)/s2+1;
				ans=min(ans,s2*(dfs(k,k+s1)));
			}
		}
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		write(dfs(a,b));
		puts("");
	}
	return 0;
}

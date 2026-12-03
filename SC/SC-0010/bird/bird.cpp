#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
long long dp2[5001][5001];
long long qh[5001];
long long dp[5001][5001];
long long cf[5001];
long long qz[5001];
long long ly[5001];
long long qsm(long long a,int b){
	long long c(1);
	while(b){
		if(b&1){
			c=c*a%1000000007;
		}
		a=a*a%1000000007;
		b=b>>1;
	}
	return c;
}
int s[5001];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int a,b,c,d;
	long long e;
	read();
	a=read();
	while(a--){
		b=read();
		c=read();
		cf[0]=1;
		for(int v=1;v<=b;++v){
			s[v]=read();
		}
		ly[0]=1;
		e=qsm(c,1000000005);
		for(int v=1;v<=b;++v){
			ly[v]=ly[v-1]*e%1000000007;
		}
		for(int v=1;v<=b;++v){
			cf[v]=cf[v-1]*c%1000000007;
		}
		for(int v=1;v<=b;++v){
			qz[v]=(qz[v-1]+cf[v])%1000000007;
		}
		for(int v=b;v;--v){
			dp[v][v]=1;
			for(int var=v+1;var<b;++var){
				dp[v][var]=dp[v+1][var+1]*ly[var-v]%1000000007;
				dp2[v][var]=dp2[v+1][var+1]*ly[var-v+1]%1000000007;
			}
			for(int var=b;var<=b;++var){
				dp[v][var]=dp[v][var-1]*(qz[var]-qz[v])%1000000007;
				for(int va=v+1;va<var;++va){
					dp[v][var]=(dp[v][var]+dp[v][va-1]*dp2[va][var])%1000000007;
				}
				dp2[v][var]=dp[v][var]*cf[var]%1000000007;
				e=0;
				for(int va=v+1;va<var;++va){
					e=(e+dp[v][va-1]*dp2[va][var])%1000000007;
					dp2[v][var]=(dp2[v][var]-dp[v][va-1]*dp2[va][var]%1000000007*qz[va-1])%1000000007;
				}
				dp2[v][var]=(dp2[v][var]+e*qz[var-1])%1000000007;
			}
		}
		dp[0][0]=1;
		qh[0]=1;
		for(int v=1;v<=b;++v){
			dp[v][v]=0;
			for(int var=0;var<v;++var){
				dp[v][var]=dp[v-1][var]*(qz[v]-qz[var])%1000000007;
				if(s[v]<=var||s[v]>v){
					dp[v][v]=(dp[v][v]+dp[v-1][var]*cf[s[v]])%1000000007;
				}
			}
			for(int va=0;va<v;++va){
				for(int var=va+1;var<=v;++var){
					dp[v][va]=(dp[v][va]+dp2[var][v]*dp[var-1][va])%1000000007;
				}
			}
			for(int var=0;var<=v;++var){
				if(s[var]>var&&v>=s[var]){
					dp[v][var]=0;
				}
			}
			qh[v]=0;
			for(int var=0;var<=v;++var){
				qh[v]=qh[v]+dp[v][var];
			}
			qh[v]%=1000000007;
		}
		cout<<(qh[b]+1000000007)%1000000007<<"\n";
	}
	return 0;
} 
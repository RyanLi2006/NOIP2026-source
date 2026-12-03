#include<bits/stdc++.h>
#define ll long long
using namespace std;const int N=1e5+5;
ll c,t,a,b,b_,p[N],pi=0,P[N],Pi,Pt[N],A;bitset<N>B;
ll R(){ll a=0;char c=getchar();for(;c<48;c=getchar());
	for(;c>47;c=getchar())a=(a<<3)+(a<<1)+(c^48);return a;
}
ll gcd(ll a,ll b){return b==0?a:gcd(b,a%b);}
void ss(int x,ll s){
	if(x==Pi){if(s>=a)A=min(A,s);return;}
	for(int i=0;i<=Pt[x]&&s<=A;i++,s*=P[x])ss(x+1,s);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=R(),t=R();
	for(int i=2;i<N;i++){if(!B[i])p[pi++]=i;
		for(int j=0;j<pi&&i*p[j]<N;j++){B[i*p[j]]=1;if(i%p[j]==0)break;}
	}
	for(;t--;){
		a=R(),b=R();if(a>b)a^=b^=a^=b;b=b-a;
		if(b==0){printf("%lld\n",a);continue;}
		if(a>b){a=(a+b-1)/b*b;printf("%lld\n",a/b*(a+b));continue;}b_=b;
		for(int i=Pi=0;i<pi;i++)if(b%p[i]==0){P[Pi]=p[i];
			while(b%p[i]==0)b/=p[i],Pt[Pi]++;Pi++;
		}if(b^1)P[Pi]=b,Pt[Pi++]=1;
		A=1e9;ss(0,1);printf("%lld\n",A+b_);
	}
	return 0;
}/*
8:30-9:13
*/

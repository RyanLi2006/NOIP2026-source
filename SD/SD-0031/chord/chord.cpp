#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int a;
int b;
int ans;
void check(int a,int b,int X){
	int A=a%X;
	int B=b%X;
	if(A!=B)return;
	int x=X-A;
	int aa=a+x;
	int bb=b+x;
	ans=min(ans,aa*bb/__gcd(aa,bb));	
	return;
}
void solve(){
	a=read();
	b=read();
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	ans=a*b/__gcd(a,b);
	int k=b-a;
	for(int i=1;i*i<=k;i++){
		if(k%i==0){
			int X=i;
			check(a,b,X);
			X=k/i;
			check(a,b,X);
		}
	}
	cout<<ans<<"\n";
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read();
	int T=read();
	while(T--)solve();
	return 0;
}

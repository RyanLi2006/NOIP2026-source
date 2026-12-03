#include<bits/stdc++.h>
#define int long long
using namespace std;
const int xx=1e6+5e2;
const int mod=1e9+7; 
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+48);
}
int ksm(int a,int b,int p){
	if(b==0) return 1;
	if(b==1) return a%p;
	int ans=ksm(a,b/2,p);
	ans=(ans*ans)%p;
	if(b&1){
		ans=(ans*b)%p;
	}
	return ans;
}
int n,p,a[xx];
void solve(){
	n=read(),p=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
	}
	if(n<=3){
		int ans=0;
		vector<int> s;
		if(n==1){
			s={a[1],1};
		}
		else if(n==2){
			s={3,2,4};
			if((a[2]!=2)) s.push_back((a[1]+2));
			if((a[1]!=1)) s.push_back((a[2]+1));
			if(a[1]!=1&&a[2]!=2) s.push_back(a[1]+a[2]);
		}
		else s={a[2]+a[3]+1,a[1]+a[3]+2,a[1]+a[2]+3,a[3]+2,a[3]+4,a[1]+4,a[1]+6,3,6,9,5,7,a[3]+3,a[1]+5,a[2]+4};
		for(int i=0;i<s.size();++i){
			ans=(ans+ksm(p,s[i],mod))%mod;
		}
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T=1;
	c=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}


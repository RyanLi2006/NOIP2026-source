#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline int read();
inline void write(int x);
int c,t;
int n,p;
int const F=1e9+7;
int a[5005]; 
ll sum;
ll ans;
ll ksm(ll x,ll pp){
	ll df=1;
	for(;pp;(pp>>=1),(x*=x)%=F){
		if(pp&1)(df*=x)%=F;
	}
	return df%F;
}
map<string,int>w;
bool check(){
	string u="";
	for(int i=1;i<=n;i++){
		u+=to_string(a[i]);
	}
	if(w[u]==1)return false;
	w[u]=1;
	return true;
}
void dfs(){
	bool flag=true;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			int b[5005];
			for(int k=i;k<=j;k++)b[k]=a[k];
			for(int k=i;k<=j;k++){
				for(int k1=i;k1<=j;k1++){
					a[k1]=k;
				}
				if(check()){
					flag=false;
					ll sum1=0;
					for(int k1=1;k1<=n;k1++)sum1+=a[k1];
					(ans+=ksm(p,sum1))%=F;
					dfs();
				}
			}
			for(int k=i;k<=j;k++)a[k]=b[k];
		}
	}
	if(flag)return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=read(),p=read();
		sum=0;ans=0;
		w.clear();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum+=a[i];
		}
		(ans+=ksm(p,sum))%=F;
		string u="";
		for(int i=1;i<=n;i++){
			u+=to_string(a[i]);
		}
		w[u]=1;
		dfs();
		printf("%lld\n",ans);
	}
	return 0;
}
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}

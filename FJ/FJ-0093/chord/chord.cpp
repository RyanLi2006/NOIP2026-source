#include<bits/stdc++.h>
#define ll long long
using namespace std;
void read(int &a){int x=0,f=1;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}a=x*f;}
void read(ll &a){ll x=0,f=1;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}a=x*f;}
const int N=1e5+5;
int c,t,tot,prim[N];
ll a,b;
bool vis[N];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	for(int i=2;i<=100000;i++){
//		if(!vis[i]){
//			prim[++tot]=i;
//			for(int j=i*2;j<=100000;j+=i){
//				vis[j]=1;
//			}
//		}
//	}
//	cout<<tot<<endl;
	read(c);read(t);
	while(t--){
		read(a);read(b);
		if(a==b){
			cout<<a<<'\n';continue;
		}else{
			ll ans=a*b;
			if(a<b)swap(a,b);
			ll d=a-b;
			for(int i=1;i<=sqrt(d);i++){
				ll g=i;
				if(d%g==0){
					ll aa=a,bb=b;
					if(a%g!=0){
						aa=(a/g+1)*g;
						bb=(b/g+1)*g;
					}
					ans=min(ans,aa/g*bb);
					g=d/g;
					aa=a,bb=b;
					if(a%g!=0){
						aa=(a/g+1)*g;
						bb=(b/g+1)*g;
					}
					ans=min(ans,aa/g*bb);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}


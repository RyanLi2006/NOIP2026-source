#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define pii pair<int,int>
#define fi first
#define se second
int read(){
	int x=0,f=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=x*10+ch-'0';
	return x*f;
}
const int N=1e5+9,inf=1e18,mod=1e9+7;
int c,t,n,p,ans;
int a[N],b[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
set <string> st;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		string o="";
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) o+=a[i]+'0';
		st.insert(o);
		for(int len=1;len<=n;len++){
			for(int l=1;l+len-1<=n;l++){
				for(int k=l;k<=l+len-1;k++){
					for(int i=1;i<=n;i++) b[i]=a[i];
					for(int i=l;i<=l+len-1;i++){
						b[i]=k;
					}
					string s="";
					for(int i=1;i<=n;i++){
						char c=b[i]+'0';
						s+=c;
					}
					st.insert(s);
				}
			}
		}
		for(auto i:st){
			int f=0;
//			cout<<"ceshi"<<i<<endl;
			for(auto c:i){
				f+=c-'0';
				
			}
			ans+=qpow(p,f);
		}
		cout<<ans<<endl;
		ans=0;
		st.clear();
	}
	return 0;
}
/*
0 7
5 11
9 9
3 8
8 3
4 13
999999999 1000000000
398999 1198999
*/

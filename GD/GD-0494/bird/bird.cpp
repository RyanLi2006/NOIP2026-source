#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		if(f) x=-x;return x;
	}
	template<class T>
	void write(T x,char ch=' '){
		if(x<0) putchar('-'),x=-x;
		char tmp[42];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);putchar(ch);
	}
}
using namespace FastIO;
const int N=5e3+10,MOD=1e9+7;
int a[N],Tid,T,n,p,ans;
map<string,bool>mp;
ll qpow(ll a,ll b){ll res=1;while(b){if(b&1) res=res*a%MOD;a=a*a%MOD,b>>=1;}return res;}
void calc(string str){
	int res=0;
	for(int i=0;i<n;i++){
		res+=str[i];
	//	write(str[i]);
	}
//	putchar('\n');
	ans=(ans+qpow(p,res))%MOD;
}
void dfs(string str){
	if(!mp[str]) mp[str]=true,calc(str);
	else return;
	for(int i=0;i<n;i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<n;r++){
				string tmp=str;
				for(int j=l;j<=r;j++) tmp[j]=i+1;
				dfs(tmp);
			}
		}
	}
}
void work(){
	read(n),read(p);
	for(int i=1;i<=n;i++) read(a[i]);
	mp.clear();
	string str;
	for(int i=1;i<=n;i++) str+=a[i];
	ans=0;
	dfs(str);
	write(ans,'\n');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	read(Tid),read(T);
	while(T--) work();
	
	fclose(stdin);fclose(stdout);
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e9+7;
int c,t,n,p,a[10],ans;
bool vis[1000005];
queue<string> qu;

inline int read(){
	int f=1,num=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}
	return f*num;
}

inline int qpow(int a,int b){
	int num=1;
	while(b){
		if(b&1) num=num*a%M;
		a=a*a%M;
		b>>=1;
	}
	return num;
}

inline int zhuan(string a){
	int base=1,num=0;
	for(int i=0;i<n;i++) num+=base*(a[i]-'0'),base*=(n+1);
	return num;
}

inline string hui(int a){
	string ans="";
	while(a){
		ans+=((a%(n+1))+'0');
		a/=(n+1);
	}
	while(ans.size()<n) ans+='0';
	return ans;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read(); memset(vis,0,sizeof(vis)); 
		while(qu.size()) qu.pop(); ans=0;
		for(int i=1;i<=n;i++) a[i]=read();
		string st="";
		for(int i=1;i<=n;i++) st+=(char)(a[i]+'0');
		qu.push(st); vis[zhuan(st)]=1;
		while(qu.size()){
			string st=qu.front(); qu.pop();
			for(int i=0;i<n;i++){
				string box=st; box[i]=(i+1+'0');
				string box1=box;
				for(int l=i;l>=0;l--){
					box1[l]=(i+1+'0');
					string box2=box1;
					for(int r=i;r<n;r++){
						box2[r]=(i+1+'0');
						if(vis[zhuan(box2)]) continue;
						vis[zhuan(box2)]=1; qu.push(box2);
					}
				}
			}
		}
		for(int i=0;i<qpow(n+1,n+1);i++){
			if(!vis[i]) continue;
			string box=hui(i);
			int num=0;
			for(int i=0;i<n;i++) num+=(box[i]-'0');
			ans+=qpow(p,num);
			if(ans>M) ans-=M;
		}
		cout<<ans<<"\n";
	}
}

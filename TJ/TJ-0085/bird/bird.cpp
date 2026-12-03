#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4+10;
const int mod=1e9+7;
int read(){
	int x=0,f=0;
	char a=getchar();
	while(a<'0'||a>'9'){
		if(a=='-') f=1;
		a=getchar();
	}
	while(a>='0'&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	return f?-x:x;
}
int a[N];
int t[N];
int n,p;
queue<int> q;
int cnt;
void bfs(int s,int a){
	int l=a,r=a;
	while(!q.empty()){
		int x=q.front();
		int exp=1;
		for(int i=1;i<=a*x;i++){
			exp*=p;
			exp%=mod;
		}
		t[++cnt]=exp;
		q.pop();
		if(r+1<=n&&l-1>0){
			q.push(s+2);
			q.push(s+1);
			q.push(s+1);
			s+=2;
			l--;
			r++;
		}else if(l-1>0){
			q.push(s+1);	
			s+=1;
			l--;
		}else if(r+1<=n){
			q.push(s+1);
			s+=1;
			r++;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),p=read();
		int f=0;
		int ch=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(a[i]!=0) f=1;
		}
		for(int i=2;i<=n;i++){
			if(a[i-1]!=a[i]) ch=1;
		}
		if(!f){
			int ans=1;
			int exp=1;
			for(int i=1;i<=n;i++){
				exp*=p;
				exp%=mod;
				ans+=exp;
				ans%=mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(!ch){
			int ans=0;
			q.push(1);
			bfs(1,a[1]);
			for(int j=1;j<=cnt;j++){
				ans+=t[j];
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}

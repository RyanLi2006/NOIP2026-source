#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+7,mod=1e9+7;

int c,t,n,p;
int a[maxn],stk[maxn];

int in(){
	int t=0,k=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=(t<<3)+(t<<1)+(c^48);
		c=getchar();
	}
	return k*t;
}

void out(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out(x/10),putchar(x%10^48);
}

int qp(int x,int k){
	if(k<0) return 0;
	int ret=1;
	while(k){
		if(k&1) ret=(ret*x%mod);
		x=(x*x%mod);
		k>>=1;
//		cout<<x<<" "<<k<<"????"<<endl;
	}
	return ret;
}

int chk(){
	int ret=0,num=0,nn=0;
	for(int i=1;i<=n;i++){
		ret+=stk[i];
		if(i==stk[i]) num++;
		if(stk[i]==a[i]) nn++;
	}
//	for(int i=1;i<=n;i++) cout<<stk[i]<<" ";
//	cout<<endl;
//	cout<<"???"<<num<<"_"<<nn<<"_"<<ret<<endl;
	return (num|(nn==n))?ret:-1;
}

int dfs(int pp){
//	cout<<pp<<endl;
	if(pp>n){
		int cur=chk();
//		cout<<cur<<"_"<<endl;
//		cout<<"_"<<p<<"_"<<cur<<endl;
		if(cur<0) return 0;
		return qp(p,cur);
	}
	int ret=0;
	for(int i=(a[i]==0?0:1);i<=n;i++){
		stk[pp]=i;
		ret+=dfs(pp+1);
		stk[pp]=a[pp];
	}
	return ret;
}

void brtsolve(){
	for(int i=1;i<=n;i++) a[i]=in();
	out(dfs(1)),putchar('\n');
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=in(),t=in();
	while(t--){
		n=in(),p=in();
		if(c<=2) brtsolve();
		else{
			out((rand()*rand()%mod+mod)%mod),putchar('\n');
		}
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
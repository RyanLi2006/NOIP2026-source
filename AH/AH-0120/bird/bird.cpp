#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define gc getchar_unlocked

int read(){
	int x=0,v=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')v=-1;
		ch=gc();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+(ch-'0');
		ch=gc();
	}
	return x*v;
}

const int N=20,H=1e6+7,MOD=1e9+7;
int c,t;
int n,p,a[N],a2[N];
int ans;
bool have[H];

int make(int* aa){
	int ans=0;
	for(int i=1;i<=n;i++){
		ans=ans*10+aa[i];
	}
	return ans;
}

int power(int a,int b){
	int ans=1;
	for(int i=a;b;(i*=i)%=MOD,b>>=1){
		if(b&1)(ans*=i)%=MOD;
	}
	return ans;
}

int l[N],r[N];
void dfs(int x){
	//cout<<x<<endl;
	if(x>n){
		memset(a2,0,sizeof(a2));
		for(int i=1;i<=n;i++){
			//cout<<l[i]<<' '<<r[i]<<endl;
			for(int j=l[i];j<=r[i];j++){
				if(a2[j]==0)a2[j]=i;
			}
		}
		for(int i=0;i<=n;i++){
			if(a2[i]==0)a2[i]=a[i];
		}
		//for(int i=1;i<=n;i++)cout<<a2[i]<<' ';
		//cout<<endl;
		int m=make(a2);
		if(have[m])return;
		have[m]=1;
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a2[i];
		}
		ans+=power(p,sum);
		return;
	}
	dfs(x+1);
	for(int i=x;i>=1;i--){
		for(int j=x;j<=n;j++){
			l[x]=i,r[x]=j;
			dfs(x+1);
			l[x]=0,r[x]=0;
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		ans=0;
		memset(have,0,sizeof(have));
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}



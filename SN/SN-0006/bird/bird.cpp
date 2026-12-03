#include<bits/stdc++.h>
#define endl '\n'
#define p 1000000007
#define int long long
#define pair pair<int,int>
#define x first
#define y second
using namespace std;
inline void read(int &x){
	x=0;
	char y=getchar();
	int z=1;
	while(y<'0'||y>'9'){
		if(y=='-'){
			z=-1;
		}
		y=getchar();
	}
	while(y>='0'&&y<='9'){
		x=(x<<1)+(x<<3)+y-'0';
		y=getchar();
	}
	x*=z;
}
int c,t,n,m,f[5005],a[5005],ans;
map<int,int> b;
void qiu(){
	int s=0,he=0;
	for(int i=1;i<=n;i++){
		s=s*(n+1)+a[i];
		he+=a[i];
	}
	if(b.count(s)==1){
		return;
	}
	b[s]=1;
	ans+=f[he];
	ans%=p;
	int aa[15];
	for(int i=1;i<=n;i++){
		aa[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int h=i;h<=j;h++){
					a[h]=k;
				}
				qiu();
				for(int h=i;h<=j;h++){
					a[h]=aa[h];
				}
			}
		}
	}
}
void sol(){
	ans=0;
	b.clear();
	cin>>n>>m;
	f[0]=1;
	for(int i=1;i<=n*n;i++){
		f[i]=f[i-1]*m;
		f[i]%=p;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	qiu();
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		sol();
	}
}

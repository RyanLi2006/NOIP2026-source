#include <bits/stdc++.h>
using namespace std;

bool mlest;

double tlest,tleed;

const int mod=1e9+7;

const int N=1e4+10;

int n, a[N], P, p[N];

void read(){
	cin>>n>>P;
	p[0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		p[i]=p[i-1]*P%mod;
	}
}

void init(){

}

int f[N][N][2];

void compute(){
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++) f[1][i][1]=p[i];
	if(a[1]!=1) f[1][a[1]][0]=p[a[1]];
	for(int i=2;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(j<i) f[i][j][1]=f[i-1][j][1]*p[j]%mod;
			else{
				for(int k=0;k<=n;k++){
					(f[i][j][1]+=(f[i-1][k][0])*p[j])%=mod;
				}
				f[i][j][1]-=f[i-1][j][0]*p[j];
				f[i][j][1]+=mod;
				f[i][j][1]%=mod; 
				for(int k=1;k<i;k++){
					(f[i][j][1]+=f[i-1][k][1]*p[j])%=mod;
				}
				(f[i][j][1]+=f[i-1][j][1]*p[j])%=mod;
			}
		}
		if(a[i]==i) continue;
		for(int k=0;k<=n;k++){
			(f[i][a[i]][0]+=f[i-1][k][0])%=mod;
		}
		for(int k=0;k<i;k++){
			(f[i][a[i]][0]+=(f[i-1][k][1])*p[a[i]])%=mod;
		}
		(f[i][a[i]][0]+=f[i-1][a[i]][1]*p[a[i]])%=mod; 
	}
	int ans=0;
	for(int i=0;i<=n;i++){
		(ans+=f[n][i][0]+f[n][i][1])%=mod;
	}
	cout<<ans<<'\n';
}

void clear(){

}

void run(){
	read();
	init();
	compute();
	clear();
}

void fre(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

bool mleed;

void wa(){
	cerr<<'\n'<<(&mleed-&mlest-1)/1024.0/1024.0<<"MB\n"<<tleed-tlest<<"ms\n";
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	fre("bird");
	tlest=clock();
	int c,t;
	cin>>c>>t;
	while(t--)
	run();
	tleed=clock();
	wa();
	return 0;
}


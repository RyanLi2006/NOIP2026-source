#include <bits/stdc++.h>
using namespace std;

const int N=5e3+5,MOD=1e9+7;
long long a[N];
bool vis[670000];

long long spow(int p,int S){
	if (S == 0) return 1;
	if (S == 1) return p%MOD;
	if (S%2 == 0){
		return (spow(p,S/2)*spow(p,S/2))%MOD;
	}else{
		return (((spow(p,S/2)*spow(p,S/2))%MOD)*p)%MOD;
	}
}

long long f(int x,int k,int l,int r,int n){
	int v = x;
	for (int t=0;t<=n-l;t++) v/=10;
	for (int t=0;t<=r-l;t++){v*=10;v+=k;}
	if (r == n) return v;
	for (int i=1;i<=n-r;i++) v *= 10;
	int g=1;for (int i=1;i<=n-r;i++) g*=10;
	v += x%(g);
	return v;
}

long long f2(int p,int x,int n){
	int S=0;
	for (int i=1;i<=n;i++){
		S += x%10;
		x /= 10;
	}
	return spow(p,S);
}

int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int CCC,TTT;
	cin>>CCC>>TTT;
	
	while (TTT--){
		
	long long n,p;
	cin>>n>>p;
	for (int i=1;i<=n;i++) cin>>a[i];
	
	
	if (n <= 6){
		long long ans=0;
		for (int i=0;i<667000;i++) vis[i]=false;
		int bittt=0;
		for (int i=1;i<=n;i++){bittt *= 10;bittt += a[i];}
		
		queue<int> que;
		ans += f2(p,bittt,n);
		vis[bittt] = true;
		//cout<<bittt<<"$"<<endl;
		que.push(bittt);
		while (!que.empty()){
			int u = que.front();
			que.pop();
			for (int k=1;k<=n;k++){
				for (int len=1;len<=n;len++){
					int st = max(1,k-len+1);
					for (int l=st;l+len-1<=n && l<=k;l++){
						//cout<<u<<" "<<k<<" "<<l<<" "<<l+len-1<<" "<<n<<endl; 
						int v = f(u,k,l,l+len-1,n);
						if (vis[v]) continue;
						//cout<<v<<endl;
						vis[v] = true;
						que.push(v);
						ans = (ans+f2(p,v,n))%MOD; 
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	
	
	
	
	
	
	}
	
	return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0



*/

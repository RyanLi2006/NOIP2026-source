#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,js,p[100009],f[100009],a,b,pp[109],ppx[109],jss,da;
int lcmm(int x,int y){
	return x/__gcd(x,y)*y;
}
void dfs(int u,int h){
	if(u>jss){
		if(lcmm(b+(a+h-1)/h*h-a,(a+h-1)/h*h)<da and h>1)da=lcmm(b+(a+h-1)/h*h-a,(a+h-1)/h*h);
		return;
	}
	dfs(u+1,h);
	for(int i=1;i<=ppx[u];i++){
		h*=pp[u];
		dfs(u+1,h);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int i=2;i<=1e5;i++){
		if(!f[i]){
			p[++js]=i;
			for(int j=i*i;j<=1e5;j+=i)f[j]=1;
		}
	}
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		jss=0;da=lcmm(a,b);
		if(b-a==1){
			cout<<da<<"\n";
			continue;
		}
		else if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int x=b-a;
		for(int i=1;i<=js;i++){
			if(x%p[i]==0){
				pp[++jss]=p[i];
				ppx[jss]=0;
				while(x%p[i]==0){
					ppx[jss]++;
					x/=p[i];
				}
			}
		}
		if(x>1)pp[++jss]=x,ppx[jss]=1;
		dfs(1,1);
		cout<<da<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
int s[10005]={0,2,3,5,7,11,13,17,19},cnt=8;
int y[10005],ab[10005],n,m;
void dfs(int c,int u,int w){
	if(u!=0)y[++n]=w;
	for(int i=u+1;i<=m;i++){
		if(ab[i]){
			int x=1;
			for(int j=1;j<=ab[i];j++){
				x*=s[i];
				dfs(c,i,w*x);
			}
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=20;i<=32000;i++){
		bool f=0;
		for(int j=1;j<=cnt;j++){
			if(i%s[j]==0){
				f=1;
				break;
			}
		}
		if(!f){
			s[++cnt]=i;
		}
	}
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		if(a==b-1){
			long long x=1ll*a*b;
			cout<<x<<endl;
			continue;
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		int c=abs(a-b);
		if(c>a){
			n=0;m=0;
			int x=c;
			for(int j=1;j<=cnt;j++){
				ab[j]=0;
				while(x%s[j]==0){
					m=max(m,j);
					ab[j]++;
					x/=s[j];
				}
			}
			dfs(c,0,1);
			sort(y+1,y+n+1);
			if(y[n]!=c){
				y[++n]=c;
			}
			int t=0;
			for(int i=1;i<=n;i++){
				if(y[i]>=a){
					t=i;
					break;
				}
			}
			cout<<1ll*(b+y[t]-a)<<endl;
		}
		else{
			int t=ceil(1.0*a/c)+1;
			cout<<1ll*c*t*(t-1)<<endl;
		}
	}
	return 0;
}


#include <bits/stdc++.h>
#define int long long
const int INF=4e18;
using namespace std;
int tot,c,t,a,b,x,y,ans,cnt,nx,mx[105];
struct node{
	int x,cs;
}yz[105];
int get(int a,int b){
	int g=__gcd(a,b);
	return a*b/g;
}
void dfs(int k,int num){
	if(k==tot+1){
		if(num>=a)ans=min(ans,get(num,b+num-a));
		return;
	}
	if(num*mx[k]<a)return;
	dfs(k+1,num);
	for(int i=1;i<=yz[k].cs;i++){
		num*=yz[k].x;
		dfs(k+1,num);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=INF;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)cout<<a<<'\n';
		else{
			nx=x=b-a;
			tot=0;
			for(int i=2;i*i<=nx;i++){
				if(nx%i==0){
					cnt=0;
					while(nx%i==0){
						nx/=i;
						cnt++;
					}
					yz[++tot]={i,cnt};
				}
			}
			if(nx>1)yz[++tot]={nx,1};
			mx[tot+1]=1;
			for(int i=tot;i>=1;i--){
				int tmp=1;
				for(int j=1;j<=yz[i].cs;j++)tmp*=yz[i].x;
				mx[i]=mx[i+1]*tmp;
			}
			dfs(1,1);
			int kk=a/x,xa;
			if(a%x!=0)xa=(kk+1)*x;
			else xa=a;
			ans=min(ans,get(xa,b+xa-a));
			while(a<=x){
				if(get(a,x)==a*x)break;
				a++;
				b++;
			}
			ans=min(ans,get(a,b));
			cout<<ans<<'\n';
		}
	}
}
/*
0 1
900000001 999999991
*/

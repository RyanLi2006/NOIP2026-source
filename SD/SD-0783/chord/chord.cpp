#include<bits/stdc++.h>
#define int long long
using namespace std;
const int RP=1e18+7,N=1e6+7;
int C,T,a,b,d,tot,p[N],c[N],ans;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
void DFS(int dep,int g){
	if(dep>tot){
		int t=(a/g+(a%g!=0))*g;
//		cout<<"gcd:"<<g<<" t:"<<t<<" res:"<<t*(t+d)/g<<'\n';
		ans=min(ans,t*(t+d)/g);
		return ;
	}
	for(int i=0;i<=c[dep];i++){
		DFS(dep+1,g);
		g*=p[dep];
	}
}
signed main(){
	//freopen("recall.in","r",stdin);
	//freopen("recall.out","w",stdout);
	//freeopen("chrod.in","w",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		//clear();
		tot=0;
		cin>>a>>b;
		ans=a*b/gcd(a,b);
		if(a>b) swap(a,b);
		d=b-a;
		if(d<2){
			cout<<ans<<'\n';
			continue;
		}
		int now=d;
		for(int i=2;i*i<=d;i++){
			if(now%i) continue;
			p[++tot]=i;
			int cnt=0;
			while(now%i==0) now/=i,cnt++;
			c[tot]=cnt;
		}
		if(now>1){
			p[++tot]=now;
			c[tot]=1;
		}
		DFS(1,1);
		cout<<ans<<'\n';
	}
	return 0;
} 
//big#Surprise@26
//9:41 AC T1 tai cai le /kk 
//dai hui dui pai
//wo hao xiang hui T2 le(?
//wo zen me bu xiang xie
//11:33 xie wan. kai shi tiao.
//12:20 tiao guo.
//wan dan fc wei sha yong bu liao le

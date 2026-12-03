#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
bool fl[100001];
int zhi[100001],cnt;
int tot,hs[33];
int nam[33];
void init(){
	fl[1]=1;
	for(int i=2;i<=100000;i++){
		if(!fl[i]){
			for(int j=2;i*j<=100000;j++){
				fl[i*j]=1;
			}
			zhi[++cnt]=i;
		}
	}
}
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a;
		a=a*a;
		b>>=1; 
	} 
	return ans;
}
void dfs(int x,int gg){
	if(x==tot){
		int na=(a/gg+(a%gg>0))*gg;
		int nb=na+b-a;
		ans=min(ans,na*nb/gg);
		return;
	}
	for(int i=0;i<=hs[x+1];i++){
		dfs(x+1,gg*qpow(nam[x+1],i));
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    init();
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int delta=b-a;
		if(delta==1)cout<<a*b<<"\n";
		else{
			ans=a*b/__gcd(a,b);
			tot=0;
			for(int i=1;i<=32;i++)hs[i]=0;
			for(int i=1;i<=cnt;i++){
				if(delta==1)break;
				while(delta>1&&delta%zhi[i]==0){
					if(nam[tot]!=zhi[i]){
						tot++;
						nam[tot]=zhi[i];
					}
					hs[tot]++;
					delta/=zhi[i];
				}
			}
			if(delta>1)hs[++tot]=1,nam[tot]=delta;
			dfs(0,1);
//			for(int i=1;i<(1<<tot);i++){
//				int gg=1;
//				for(int j=0;j<tot;j++){
//					if(i&(1<<j))gg=gg*hs[j+1];
//				}
//				int na=(a/gg+(a%gg>0))*gg;
//				int nb=na+(b-a);
//				//cout<<na<<" "<<nb<<"\n";
//				ans=min(ans,na*nb/gg);
//			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}//0 7 5 11 9 9 8 3 3 8 4 13 999999999 1000000000 398999 1198999

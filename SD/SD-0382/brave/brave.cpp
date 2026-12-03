#include <iostream>
#include <cstdio>
#include <algorithm>
#include <utility>
#include <cmath>
#include <map>
using namespace std;
const int N=5e5+10;
int c,t,n,q;
long long a[N],x[N],nw[N],sum[N];
bool vis[N];
//long long 
struct node{
	long long b,y,r;
}op[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>op[i].b>>op[i].y>>op[i].r;
		}
		if(c>=15&&c<=17){
			map<long long,int> ky;//
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=q;i++) nw[i]=op[i].b;
			stable_sort(nw+1,nw+q+1);
			int now=nw[1],now2=1;
			for(int i=1;i<=n;i++){
				while(now<a[i])
				{
					ky[nw[now2]]=i-1;
					now2++;
					if(now2==q+1) break;
					now+=nw[now2]-nw[now2-1];
				}
				if(now2==q+1) break;
				now+=a[i];
			}//
			for(int i=now2;i<=q;i++) ky[nw[i]]=n;
			for(int i=1;i<=q;i++){
				int ans=upper_bound(x+1,x+n+1,op[i].y+op[i].r)-x-1;//
//				cout<<ky[op[i].b]<<" ";// 
				cout<<(sum[min(ans,ky[op[i].b])]+op[i].b)<<" ";//
			}
			cout<<"\n";
			ky.clear();
		}
//		else if((c>=10&&c<=12)||(c==3)){
//			
//		}
		else{
//		for(int i=0;i<=n+1;i++)
//			map<long long,bool> dp[i];
		for(int i=1;i<=q;i++){
			int now=upper_bound(x+1,x+n+1,op[i].y)-x,now2=0,ans=0,lp=n;
			bool fl=true;
			while(now>=1&&now<=n&&lp){
//				cout<<now2<<" "<<now<<'\n';
				now2+=fl?x[now]-op[i].y:(op[i].y-x[now]);
				if(now2>op[i].r) break;
				if(a[now]<=op[i].b){
					if(!vis[now]) ans++,op[i].b+=a[now],lp--;
					op[i].y=x[now];
					vis[now]=1;
					now+=fl?1:(-1);
				}
				else {
//					if(dp[now].find(sum2)!=dp[now].end()) break;
					now+=fl?(-1):1,fl=!fl;
				}
			}
			cout<<op[i].b<<' ';
			for(int i=1;i<=n;i++) vis[i]=0;
//			for(int i=0;i<=n+1;i++) dp[i].clear();
		}
		cout<<"\n";
		}
		
	}
	
	return 0;
}

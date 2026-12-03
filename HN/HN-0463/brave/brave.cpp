#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q,a[N],g[N];
int x[N],b[N],y[N],r[N];
int c,T;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			g[i]=g[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];//攻，位，长
			int lst=y[i];
			int w;
			while(1){
				if(upper_bound(a+1,a+n+1,b[i])-a-1==w){
					break;
				}
				w=upper_bound(a+1,a+n+1,b[i])-a-1;
				int xx=lower_bound(x+1,x+n+1,y[i])-x-1;
				if(w>n){
					cout<<b[i]+g[n]-g[xx-1]<<" ";
					continue;
				}
				r[i]-=(x[w]-lst);
				if(r[i]<0){
					int o=lower_bound(x+1,x+n+1,r[i]+y[i])-x-2;
					cout<<b[i]+g[o]-g[xx-1]<<" ";
					continue;
				}
				b[i]+=(g[w]-g[xx-1]);
			}
			
		}
	}
	return 0;
}
/*
 服了这题目，打个输入就要爆时间了吧
 现在怎么都喜欢出思维题呀！！！
 我一点都不会压
 求求了，能不能别让我AFO啊！！
*/

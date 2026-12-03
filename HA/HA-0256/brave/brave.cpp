#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q;
//哎不管了，T1对了然后就混分吧（
//首先注意到若打到一只已经打过的怪仍然打不过则游戏结束，因为勇者一定会在两个怪直接来回碰壁
//勇者击杀的怪一定是一个区间
//然后呢？不会了喵，看看T3 
const int N=5e5+5;
int a[N],x[N],vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)vis[i]=0;
		while(q--){
			int b,y,R;
			cin>>b>>y>>R;
			int d=1,l=0,r=n+1;
			for(int i=1;i<=n;i++)
				if(x[i]>y){
					if(x[i]-y>R){
						r=0;
						break;
					}
					R-=(x[i]-y);
					y=x[i];
					if(b>=a[i]){
						b+=a[i];
						r=i+1;l=i-1;
					}else{
						d^=1;
						l=i-1;r=i;
					}
					vis[i]=1;
					break;
				}
			if(!R){
				cout<<b<<' ';
				continue;
			}
			while(true){
				if((d&&r>n)||(!d&&l<1))break;
				int i;
				if(d){
					i=r;
				}else{
					i=l;
				}
				if(abs(x[i]-y)>R){
					break;
				}
				R-=abs(x[i]-y);
				y=x[i];
				if(b>=a[i]){
					b+=a[i];
					if(d)r++;
					else l--;
				}else{
					d^=1;
					if(vis[i])break;
				}
				vis[i]=1;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=6e5+5;
int c,T,n,q,x[maxn],a[maxn],pre[maxn];
void solve(){
	memset(pre,0,sizeof(pre)); 
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i],pre[i]=pre[i-1]+x[i];
	for(int i=1,b,y,r;i<=q;i++){
		int now=0;
		cin>>b>>y>>r;
		int id=lower_bound(x+1,x+1+n,y)-x,lst=id-1;
		int flag=1,cnt=0;
		bool f=1;
		while(now<=r){
			if(f){
				if(now+x[id]-y>r||a[id]>b)break;
				now+=abs(x[id]-y),b+=a[id],id+=flag;
				continue;
			}
			f=0;
			if(a[id]>b||now+abs(x[id]-x[id-flag])>r){
				now+=abs(x[id]-x[id-flag])+abs(pre[lst+flag]-pre[id-flag]),swap(lst,id),flag=-flag;
				cnt++;
				if(cnt>1)break;
				continue;
			}
			cnt=0;
			now+=abs(x[id]-x[id-flag]),b+=a[id];
			id+=flag;
			if(id>n||id<1)break;
		}
		cout<<b<<' ';
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

#include <bits/stdc++.h>
#define ll long long
//#deifne int long long 
using namespace std;
const int N=5e5+10;
int C,T;
int n,q,x[N];
ll maxa[N];//ÌØÊâÐÔÖÊC 
ll suma[N],a[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	if(C>=15&&C<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				maxa[i]=max(1LL*a[i]-suma[i-1],maxa[i-1]);
				suma[i]=suma[i-1]+a[i];
			}
			for(int i=1;i<=n;i++)
				cin>>x[i];
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int pos=upper_bound(x+1,x+n+1,y+r)-x;
//				cout<<"pos:"<<pos<<'\n';
				pos--;//[1,pos]
				int pos2=upper_bound(maxa+1,maxa+pos+1,b)-maxa;
//				cout<<"pos2:"<<pos2<<'\n';
				pos2--;
				cout<<b+suma[pos2];
				if(q!=0)cout<<' ';
			}
			cout<<'\n';
//			for(int i=1;i<=n;i++)
//				cout<<maxa[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++)
//				cout<<suma[i]<<' ';
		}
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			bool turn=1;
			int v=lower_bound(x+1,x+n+1,y)-x;
			int u=v-1,tar;
			while(r>=0){
				if(b<a[u]&&b<a[v])break;
				
				if(turn==1) tar=v;
				else tar=u;
				
				if(tar<=0)break;
				if(tar>=n+1)break;
				
				r-=abs(x[tar]-y);
				y=x[tar];
				if(r<0)break;
				if(r==0){
					if(b>=a[tar])b+=a[tar];
					break;
				}
				//
				if(b<a[tar])turn^=1;
				else{
					b+=a[tar];
					if(tar==u)u--;
					else v++;
				}
			}
			cout<<b;
			if(q!=0)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

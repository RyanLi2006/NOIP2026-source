#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,q,l,r,d,ls[N],rs[N];
ll a[N],x[N],b,y,t,mx,pre[N];
void solve(){
	cin>>b>>y>>t;d=1;
	r=upper_bound(x+1,x+n+1,y)-x;
	l=r-1;
	//cout<<l<<' '<<r<<'\n';
	while(t>0){
		bool f=0;
		if(d){
			if(b>=mx){
				int p=upper_bound(x+1,x+n+1,y+t)-x;
				cout<<b+pre[p-1]-pre[r-1]<<' ';
				return;
			}
			if(b>=a[r]&&rs[r]==r){
				int p=upper_bound(x+1,x+n+1,y+t)-x;
				cout<<b+pre[p-1]-pre[r-1]<<' ';
				return;
			}
			while(r<=n&&t>0){
				if(b>=a[r]&&rs[r]==r){
					int p=upper_bound(x+1,x+n+1,y+t)-x;
					cout<<b+pre[p-1]-pre[r-1]<<' ';
					return;
				}
				if(t>=x[r]-y){
					t-=x[r]-y,y=x[r];
					if(b>=a[r])b+=a[r++],f=1;
					else{d=1-d;break;}
				}
				else{cout<<b<<' ';return;}
				//printf("b:%lld pos:%d t:%lld l:%d r:%d\n",b,y,t,l,r);
			}
			if(r==n+1){cout<<b<<' ';return;}
		}
		if(!d){
			if(b>=mx){
				int p=lower_bound(x+1,x+n+1,y-t)-x;
				cout<<b+pre[l]-pre[p-1]<<' ';
				return;
			}
			if(b>=a[l]&&ls[l]==l){
				int p=lower_bound(x+1,x+n+1,y-t)-x;
				cout<<b+pre[l]-pre[p-1]<<' ';
				return;			
			}
			while(l>0&&t>0){
				//printf("b:%lld pos:%d t:%lld l:%d r:%d\n",b,y,t,l,r);
				if(b>=a[l]&&ls[l]==l){
					int p=lower_bound(x+1,x+n+1,y-t)-x;
					cout<<b+pre[l]-pre[p-1]<<' ';
					return;			
				}
				if(t>=y-x[l]){
					t-=y-x[l],y=x[l];
					if(b>=a[l])b+=a[l--],f=1;
					else{d=1-d;break;}
				}
				else{cout<<b<<' ';return;}
				
			}
			if(l==0){cout<<b<<' ';return;}
		}
		//printf("b:%lld pos:%d t:%lld l:%d r:%d\n",b,y,t,l,r);
		if(!f)break;
	}
	cout<<b<<' ';
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int op,_;
	cin>>op>>_;
	op=3;
	while(_--){
		cin>>n>>q;mx=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];mx=max(mx,a[i]);
			pre[i]=pre[i-1]+a[i];
		}
		if(op==3){
			rs[n]=n;
			for(int i=n-1;i;--i){
				if(a[i]>=a[rs[i+1]])rs[i]=i;
				else rs[i]=rs[i+1];
			}
			ls[1]=1;
			for(int i=2;i<=n;++i){
				if(a[i]>=a[ls[i-1]])ls[i]=i;
				else ls[i]=ls[i-1];
			}	
		}
		for(int i=1;i<=n;++i)cin>>x[i];
		while(q--)solve();
		cout<<'\n';
	}
}

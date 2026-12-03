#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
ll a[N],r[N],p[N],w[N];
int ref(int l,int rf,ll x){
	int mid=(l+rf)/2+1;
	if(l>=rf){
		return rf;
	}
	if(rf<=l){
		return l;
	}
	if(r[mid]==x){
		return mid;
	}
	if(r[mid]<x&&r[mid+1]>x){
		return mid;
	}
	if(r[mid]<x){
		return ref(mid,rf,x);
	}else{
		return ref(l,mid-1,x);
	}
}
int bef(int l,int rf,ll x){
	int mid=(l+rf)/2+1;
	if(l>=rf){
		return rf;
	}
	if(rf<=l){
		return l;
	}
	if(w[mid]==x){
		return mid;
	}
	if(w[mid]<x&&w[mid+1]>x){
		return mid;
	}
	if(w[mid]<x){
		return bef(mid,rf,x);
	}else{
		return bef(l,mid-1,x);
	}
}
ll game(ll b,ll y,ll t,ll lt,ll rt,bool f){
	if(b<a[lt]&&b<a[rt]){
		return b;
	}
//	cout<<"位于:"<<y<<"--->"; 
	if(f==1){
		
		if(rt>n){
			
			return b;
		}
//		cout<<"下一个时间："<<r[rt]-y<<"还剩"<<t<<"   ";
		if(r[rt]-y>t){
			return b;
		}else{
//			printf("此刻战力：%lld vs 第 %d 只：坐标 %lld  战力 %lld ->",b,rt,r[rt],a[rt]);
			if(b<a[rt]){
//				cout<<"back\n";
				return game(b,r[rt],t-(r[rt]-y),lt,rt,0);
			}else{
//				cout<<"win\n";
				return game(b+a[rt],r[rt],t-(r[rt]-y),lt,rt+1,1);
			}
		}
	}
	if(f==0){
		if(lt<1){
			return b;
		}
//		cout<<"下一个时间："<<y-r[lt]<<"还剩"<<t<<"   ";
		if(y-r[lt]>t){
			return b;
		}else{
//			printf("此刻战力：%lld K.O第 %d 只：坐标 %lld  战力 %lld ->",b,lt,r[lt],a[lt]);
			if(b<a[lt]){
//				cout<<"back\n";
				return game(b,r[lt],t-(y-r[lt]),lt,rt,1);
			}else{
//				cout<<"win\n";
				return game(b+a[lt],r[lt],t-(y-r[lt]),lt-1,rt,0);
			}
		}
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>r[i];
	}
	ll b,y,t,lt,rt;
	if(c>=15&&c<=17){
		for(int i=1;i<=n;i++){
			p[i]=a[i]+p[i-1];
			w[i]=max(a[i]-p[i-1],w[i-1]);
		}
		while(q--){
			cin>>b>>y>>t;
			long long farest=y+t;
			int xa=0,xb=0;
			if(farest<r[1]){
				xa=0;
			}else{
				if(farest>=r[n]){
					xa=n;
				}
				xa=ref(1,n,farest);
			}
			if(b<w[1]){
				xb=0;
			}else{
				if(farest>=w[n]){
					xb=n;
				}
				xb=bef(1,n,b);
			}
//			for(int i=1;i<=n;i++){
//				if(r[i]>farest&&r[i-1]<=farest){
//					xa=i;
//					break;
//				}
//			}
//			if(farest<r[1]){
//				xa=0;
//			}
//			if(farest>=r[n]){
//				xa=n;
//			}
//			for(int i=1;i<=n;i++){
//				if(w[i]>b&&w[i-1]<=b){
//					xb=i;
//					break;
//				}
//			}
//			if(b<a[1]){
//				xb=0;
//			}
//			if(b>=w[n]){
//				xb=n;
//			}
			b+=p[min(xa,xb)];
			cout<<b<<' ';
		}
		return ;
	}
	while (q--){
		cin>>b>>y>>t;
		for(int i=1;i<=n;i++){
			if(r[i]>y){
				rt=i;
				lt=i-1;
				break;
			}
		}
		if(r[n]<y){
			cout<<b<<' ';
			continue;
		}
		cout<<game(b,y,t,lt,rt,1)<<' ';
	}
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
//	c=15;
//	t=1;
	while(t--){
		solve();
		cout<<'\n';
	}
	return 0;
}

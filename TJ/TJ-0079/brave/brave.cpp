#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+100;
int c,T,n,q;
//struct node{
//	ll a,x;
//	bool operator(node &o)const{
//		return o.a<a;
//	}
//	bool operator<(node &o)const{
//		return o.a>a; 
//	}
//}ene[N];
ll a[N],x[N];
//node b[N];
struct hero{
	ll b,y,r;
}h[N];
void work(ll b,ll y,ll r,ll ap[],ll xp[]){
	int l=upper_bound(x+1,x+n+1,y)-x;
	int rec=1;
	l=max(l,1);
	if(y>x[n]){
		cout<<b<<" ";
		//cout<<0<<'\n';
		return;
	}
	//cout<<l<<'\n';
	//r-=y-xp[l];
	while(r>0&&l>0&&l<=n){//从l开始然后向后找 
		while(xp[l]==0&&l>0&&l<=n) l+=rec;
		if(l<=0||l>n) break;
		r-=abs(y-xp[l]);
		y=xp[l];
		xp[l]=0;
		//cout<<r<<' ';
		if(b>=ap[l]){
			b+=ap[l];
			ap[l]=0;
			l+=rec;
			//cout<<"kill\n";
		}else{
			//cout<<"trun\n";
			rec=(rec==1)?-1:1;
			//l+=rec;
		}
	} 
	//cout<<'\n';
	cout<<b<<' ';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		} 
		for(int i=1;i<=q;i++){
			cin>>h[i].b>>h[i].y>>h[i].r;
			work(h[i].b,h[i].y,h[i].r,a,x);
		}
		cout<<'\n';
	}
	return 0;
}


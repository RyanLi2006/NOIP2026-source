#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,T,n,q,b,y,d,pos,ans,t[500005];
int a[500005],sum[500005],x[500005];
bool l1,r1;
struct node{
	int val,id;
};
node m[500005];
cmp(node u,node v){
	return u.val<v.val;
}
void solve(int l,int r,int to,int nw,int st){
//	cout<<l<<' '<<r<<' '<<to<<' '<<nw<<' '<<d<<endl; 
	if(d<0){
		ans=nw;
		return;
	}
	if(to==0&&r>n&&st!=1){
		ans=nw;
		return;
	}
	else if(to==1&&l<1&&st!=1){
		ans=nw;
		return;
	}
	int k=nw,p=0,f=0;
	if(to==1){
		for(int i=r;i<=n+1;i++){
//			cout<<k<<' '<<a[i]<<endl;
//			cout<<d<<' ';
			if(k>=a[i]){
				if(st==1&&i==r) d-=(x[i]-y);
				else if(i!=r) d-=(x[i]-x[i-1]);
//				cout<<x[i]<<' '<<x[i-1]<<endl;
				k+=a[i];
				r1=0;
//				cout<<d<<endl;
			}                     
			else{
				p=i;
				d-=(x[i]-x[i-1]);
//				cout<<p<<endl;
				break;
			} 
			
			if(d<0) {
//				cout<<"000"<<endl;
				f=1;
				k-=a[i];
				break;
			}
		}
		if(f){
			ans=k;
			return;
		}
		if(p==r) r1=1;
		if(p==r&&l1){
			
			ans=k;
			r1=1;
			return;
		}
		d-=(x[p]-x[l]);
		solve(l,p,0,k,st+1);
	}
	else {
		for(int i=l;i>=0;i--){
			if(k>=a[i]){
				if(st==1&&i==l) d-=(y-x[i]);
				else if(i!=l)d-=(x[i+1]-x[i]);
				k+=a[i];
				l1=0;
			} 
			else{
				d-=(x[i+1]-x[i]);
				p=i;
				break;
			}
			if(d<0) {
				f=1;
				k-=a[i];
				break;
			}
		}
		if(f){
			ans=k;
			return;
		}
		if(p==l) l1=1;
		if(p==l&&r1){
			l1=1;
			ans=k;
			return;
		}
		d-=(x[r]-x[p]);
		solve(p,r,1,k,st+1);
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		a[0]=1e15;
		a[n+1]=1e15;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		} 
		for(int i=1;i<=n;i++){
			m[i].val=a[i]-sum[i-1];
			m[i].id=i;
		}
		sort(m+1,m+n+1,cmp);
		for(int i=1;i<=n;i++){
			t[i]=m[i].val;
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			l1=0,r1=0;
			ans=0;
			cin>>b>>y>>d;
			pos=upper_bound(x+1,x+n+1,y)-x-1;
			solve(pos,pos+1,1,b,1);
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000



#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool aaa;
int C,T,n,q,lg2[500010];
ll a[500010],xi[500010],tot[500010];
ll st[21][500010],st2[21][500010];
struct Q{
	int x;
	ll v,t;
	int l,r;
};
int fl;
void getr(Q &x){//K
	if(x.x<=x.r){
		if(x.r==n){
			x.t=-1;
			return ;
		}
		x.t-=xi[x.r+1]-xi[x.x];
		x.x=x.r+1;
	}
	int sst=lg2[n-x.x+1];
	for(int i=sst;i>=0&&x.t>=0;i--){
		if(x.x+(1<<i)-1<=n&&x.v>=st[i][x.x]&&xi[x.x+(1<<i)-1]-xi[x.x]<=x.t){
//			cout<<"r:"<<x.x<<" "<<x.x+(1<<i)-1<<" "<<st[i][x.x]<<" "<<x.v<<" "<<xi[x.x+(1<<i)-1]-xi[x.x]<<'\n';
			x.v+=tot[x.x+(1<<i)-1]-tot[x.x-1];
			x.t-=xi[x.x+(1<<i)]-xi[x.x];
			x.x+=(1<<i);
			if(x.x==n+1){
				x.t=-1;
				return ;
			}
			fl=1;
			x.r=x.x-1;
		}
	}
}
void getl(Q &x){//n
	if(x.x>=x.l){
		if(x.l==1){
			x.t=-1;
			return ;	
		}
		x.t-=xi[x.x]-xi[x.l-1];
		x.x=x.l-1;
	}
	int sst=lg2[x.x];
	for(int i=sst;i>=0&&x.t>=0;i--)if(x.x-(1<<i)+1>=1&&x.v>=st2[i][x.x]&&xi[x.x]-xi[x.x-(1<<i)+1]<=x.t){
		x.v+=tot[x.x]-tot[x.x-(1<<i)];
		x.t-=xi[x.x]-xi[x.x-(1<<i)];
		x.x-=(1<<i);
		if(x.x==0){
			x.t=-1;
			return ;
		}
		fl=1;
		x.l=x.x+1;
	}
}
bool bbb;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	for(int i=2;i<=500000;i++)lg2[i]=lg2[i>>1]+1;//i
	cin>>C>>T;
	while(T--){
		cin>>n>>q;//g
		for(int i=1;i<=n;i++){
			cin>>a[i];
			tot[i]=tot[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>xi[i];
		}
		
		for(int i=1;i<=n;i++){
			st[0][i]=a[i];
			st2[0][i]=a[i];
		}
		int D=lg2[n];
		for(int i=1;i<=D;i++){//h
			for(int x=1;x+(1<<i)-1<=n;x++){
				st[i][x]=max(st[i-1][x],st[i-1][x+(1<<i-1)]-tot[x+(1<<i-1)-1]+tot[x-1]);
//				cout<<x<<" "<<i<<" "<<st[i-1][x+(1<<i-1)]<<" "<<tot[x+(1<<i-1)-1]-tot[x-1]<<'\n';
			}
			for(int x=n;x-(1<<i)+1>=1;x--){
				st2[i][x]=max(st2[i-1][x],st2[i-1][x-(1<<i-1)]-tot[x]+tot[x-(1<<i-1)]);
			}
		}
//		cout<<st[1][4]<<'\n';
		while(q--){//t
			Q x;
			cin>>x.v>>x.x>>x.t;
			if(x.x>xi[n]){
				cout<<x.v;
				if(q)cout<<" ";
				continue;
			}
			int p=lower_bound(xi+1,xi+1+n,x.x)-xi;
			x.t-=xi[p]-x.x;
			x.x=p;
			x.l=x.x;x.r=x.x-1;
			while(1){
				fl=0;
				getr(x);
				if(x.t<0||x.x==n+1)break;
//				cout<<"R:"<<x.x<<" "<<x.v<<" "<<x.t<<'\n';
				getl(x);
				if(!fl||x.t<0||x.x==0)break;
//				cout<<"L:"<<x.x<<" "<<x.v<<" "<<x.t<<'\n';
			}
			cout<<x.v;
			if(q)cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
6 6
8 8 8 30 1 1
-6 -4 -2 0 2 4
13 -5 1
13 -5 1
13 -5 2
12 -5 1000
13 -5 1000
14 -5 1000

*/

#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N=5e5+7;
using ull=unsigned long long;
const ull P=1e9+7;

int n,q;
int a[N],x[N];
unordered_map<ull,bool> mp;

//ull gethash(int a,int b,int c,int d,int e,int f,int g){
//	ull has=0;
//	has=(((((a*P+b)*P+c)*P+d+1)*P+e)*P+f)*P+g+1;
//	return has;
//}

ull gethash(int a,int b,int c,int d,int e){
	ull has=0;
	has=(((a*P+b)*P+c)*P+d+1)*P+e;
	return has;
}

void dfs(int p,int rest,int b,int fx,int l,int r,int fa){
	if(rest<0){
		cout << b <<' ';
		return;
	}
	if((p>n&&fx==1)||(p<1&&fx==-1)){
		cout <<b<<' ';
		return;
	}
	if(mp.count(gethash(rest,b,fx,l,r))){
		return;
	}
	mp[gethash(rest,b,fx,l,r)]=1;
	int np,nb,nfx,nl,nr,nfa;
	if(fx==1)
		if(a[p]>b){
			if(fa==0){
				cout <<b<<' ';
				return;
			}
			np=l,nb=b,nfx=-1,nl=l,nr=p,nfa=0;
//			dfs(l,rest,b,-1*fx,l,p,0);
		}
		else{
			np=p+1,nb=b+a[p],nfx=1,nl=l,nr=p+1,nfa=1;
//			dfs(p+fx,rest-abs(x[p+fx]-x[p]),b+a[p],fx,l,p+fx,1);
		}
	else{
		if(a[p]>b){
			if(fa==0){
				cout <<b<<' ';
				return;
			}
			np=r,nb=b,nfx=1,nl=p,nr=r,nfa=0;
//			dfs(r,rest,b,-1*fx,p,r,0);
		}
		else{
			np=p-1,nb=b+a[p],nfx=-1,nl=p-1,nr=r,nfa=1;
//			dfs(p+fx,rest-abs(x[p+fx]-x[p]),b+a[p],fx,p+fx,r,1);
		}
	}
	int nrest=rest-abs(x[np]-x[p]);
	dfs(np,nrest,nb,nfx,nl,nr,nfa);
}

void solve(){
	cin >> n>> q;
	for(int i=1;i<=n;i++){
		cin >>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int t=1;t<=q;t++){
		int b,y,rest;
		cin >> b>>y>>rest;
		int r=upper_bound(x+1,x+n+1,y)-(x+1)+1;
		int l=r-1;
		if(rest-(x[r]-y)<0||r>n){
//			cout <<"dieatfirst";
			cout <<b <<' ';
			continue;
		}
		mp.clear();
		dfs(r,rest-(x[r]-y),b,1,l,r,1);
	}
	cout<<'\n';
}

signed main(){
	freopen("brave3.in","r",stdin);
	freopen("brave3.out","w",stdout);
	int c,T;
	cin >> c >>T;
	while(T--){
		solve();
	}
}
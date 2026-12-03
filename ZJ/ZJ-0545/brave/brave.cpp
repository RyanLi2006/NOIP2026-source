#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+5;
int c,t,n,q;
int a[N],x[N];
map<int,int> mp;
map<int,bool> vis;
map<int,int> ls;
void init(){
	mp.clear();
	vis.clear();
	ls.clear();
	for(int i = 1;i<=n;i++){
		mp[x[i]]=a[i];
	}
}
void f1(){
	int b,y,r;
	cin>>n>>q;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
	}
	for(int i = 1;i<=n;i++){
		cin>>x[i];
		mp[x[i]]=a[i];
	}
	for(int i = 1;i<=q;i++){
		init();
		cin>>b>>y>>r;
		int to=1;
		while(r--){
			y+=to;
			if(mp[y]>b){
				vis[y]=true;
				to*=-1;
				ls[y]=b;
			}else{
				if(vis[y]&&mp[y]==0) break;
				if(ls[y]>=b) break;
				ls[y]=b;
				b+=mp[y];
				mp[y]=0;
				vis[y]=true;
			}
			if(y>=x[n]) break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void f2(){
	int b,y,r;
	cin>>n>>q;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		ls[i]=0;
		vis[i]=false;
	}
	for(int i = 1;i<=n;i++){
		cin>>x[i];
		mp[x[i]]=a[i];
	}
	for(int i = 1;i<=q;i++){
		init();
		cin>>b>>y>>r;
		int fa = 1,pos = 0;
		for(pos=1;x[pos]<y;pos++);
		pos--;
		r-=(x[pos]-y);
		y=x[pos];
		while(r>0){
			pos+=fa;
			r-=abs(x[pos]-y);
			y=x[pos];
			if(r<0) break;
			if(mp[y]>b){
				fa*=-1;
				ls[y]=b;
				vis[y] = true;
			}else{
				if(vis[y]&&mp[y]==0) break;
				if(ls[y]>=b) break;
				b+=mp[y];
				mp[y]=0;
				vis[pos]=true;
			}
			if(pos>n) break;
			if(pos<1) break;
			if(y>=x[n]) break;
			
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void f3(){
	int b,y,r;
	cin>>n>>q;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
	}
	for(int i = 1;i<=n;i++){
		cin>>x[i];
	}
	for(int i = 1;i<=q;i++){
		cin>>b>>y>>r;
		for(int j = 1;j<=n;j++){
			if(x[j]-y>r) break;
			else if(a[j]>b) break;
			else b+=a[j];
			cout<<j<<": "<<b<<endl; 
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void f(){
	int b,y,r;
	cin>>n>>q;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
	}
	for(int i = 1;i<=n;i++){
		cin>>x[i];
	}
	for(int i = 1;i<=q;i++){
		cin>>b>>y>>r;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c==1) f1();
		else if(c>=15&&c<=17) f3();
		else f2();
	}
	fclose(stdin);
	fclose(stdin);
	return 0;
}

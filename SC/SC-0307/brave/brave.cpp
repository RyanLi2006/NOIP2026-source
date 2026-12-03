#include<bits/stdc++.h>
using namespace std;
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define ll long long
const int N=5e5+5,INF=1e9;
int a[N],x[N],prex[N],n,q;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int binary(int n,int p){
	int l=1,r=n;
	while(l<=r){
		int mid=l+((r-l)>>1);
		if(x[mid]<p) l=mid+1;
		else r=mid-1;
	}
	return l;
}
void work(int b,int l,int r,int tim,bool f){
	//cout<<b<<" "<<l<<" "<<r<<" "<<tim<<" "<<f<<"\n";
	if(b<a[r]&&b<a[l]){//两边都打不过 
		cout<<b<<" ";
		return;
	}
	if((l<1&&!f)||(r>n&&f)){
		cout<<b<<" ";
		return;
	}
	if(f&&b>=a[r]){
		b+=a[r];
		if(prex[r+1]-prex[r]>tim){ //时间不够到达下一个魔物 
			cout<<b<<" ";
			return;
		}
		work(b,l,r+1,tim-(prex[r+1]-prex[r]),f);
	}else if(!f&&b>=a[l]){
		b+=a[l];
		if(prex[l]-prex[l-1]>tim){ //时间不够到达下一个魔物 
			cout<<b<<" ";
			return;
		}
		work(b,l-1,r,tim-(prex[l]-prex[l-1]),f);
	}else if((f&&b<a[r])||(!f&&b<a[l])){
		f^=1;
		if(prex[r]-prex[l]>tim){ //时间不够到达下一个魔物
			cout<<b<<" ";
			return;
		}
		if(f){
			b+=a[r];
			work(b,l,r+1,tim-(prex[r]-prex[l]),f);
		}
		else{
			b+=a[l];
			work(b,l-1,r,tim-(prex[r]-prex[l]),f);
		}
	} 
}
void solve(){
	memset(x,0,sizeof x);
	memset(a,0,sizeof a);
	memset(prex,0,sizeof prex);
	n=read(),q=read();
	rep(i,1,n){
		a[i]=read();
	} 
	x[0]=-INF;
	rep(i,1,n){
		x[i]=read();
		prex[i]=prex[i-1]+x[i]-x[i-1];
	}
	rep(j,1,q){
		int b,y,r;
		b=read(),y=read(),r=read();
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		int st=binary(n,y);//计算初始坐标 
		if(r-x[st]+y<0){
			cout<<b<<" ";
			continue;
		}
		work(b,st-1,st,r-x[st]+y,1);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c=read(),t=read();
	while(t--){
		solve();
		cout<<"\n";
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define LN 30
typedef long long LL;
int c,T,n,q;
LL a[N],x[N],s[N],ans[N];
int L[N],R[N];
int lg[N];
LL f[N][LN];
inline int findR(LL y){
	int p=upper_bound(x+1,x+n+1,y)-1-x;
	return p;
}
inline int findL(LL y){
	int p=lower_bound(x+1,x+n+1,y)-x;
	return p;
}
struct OP{
	LL b,y,r,id;
	bool operator < (const OP &x) const{
		return y>x.y;
	}
}op[N];
void initST(){
	for(int i=2;i<=n;i++){
		lg[i]=lg[i/2]+1;
	}
	for(int i=1;i<=n;i++){
		f[i][0]=a[i]-s[i-1];
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
		} 
	}
}
inline LL query(int l,int r){
	int k=lg[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
void taskC(){
	initST();
	for(int i=1;i<=q;i++){
		LL b=op[i].b,y=op[i].y,r=op[i].r,id=op[i].id;
		int L=1,R=findR(y+r);
		if(R<1||b<x[1]){
			ans[id]=b;
			continue;
		}
		while(L<=R){
			int mid=(L+R)/2;
			if(query(1,mid)<=b){
				L=mid+1;}
			else{
				R=mid-1;}
		}
		ans[id]=b+s[R];
	}
	for(int i=1;i<=q;i++){
		cout<<ans[i];
		if(i<q){cout<<' ';}
	}
	cout<<'\n';
}                                       
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		LL mx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			mx=max(mx,a[i]);
		}
		int p1=0,p2=0;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			L[++p1]=i;
		}
		for(int i=1;i<=q;i++){
			LL b,y,r;
			cin>>b>>y>>r;
			op[i]={b,y,r,i};
		}
		if(15<=c&&c<=17){
			taskC();
			continue;
		}
		sort(op+1,op+q+1);
		for(int i=1;i<=q;i++){
			LL b=op[i].b,y=op[i].y,r=op[i].r,id=op[i].id;
			while(p1>0&&x[L[p1]]>y){
				R[++p2]=L[p1--];}
			bool d=true,flag=false;
			int r1=p1,r2=p2;
			while(true){
				if(d){
					int p=R[r2];
					if(r2<1||x[p]-y>r){break;}
					r-=x[p]-y,y=x[p];
					if(b>=a[p]){
						b+=a[p],r2--,flag=false;}
					else{
						if(flag){break;}
						d^=1,flag=true;}
					if(b>=mx){
						b+=s[findR(y+r)]-s[p];
						break;
					}
				}
				else{
					int p=L[r1];
					if(r1<1||y-x[p]>r){break;}
					r-=y-x[p],y=x[p];
					if(b>=a[p]){
						b+=a[p],r1--,flag=false;}
					else{
						if(flag){break;}
						d^=1,flag=true;}
					if(b>=mx){
						b+=s[p-1]-s[findL(y-r)-1];
						break;
					}
				}
			}
			ans[id]=b;
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i];
			if(i<q){cout<<' ';}
		}
		cout<<'\n';
	}
	return 0;
}

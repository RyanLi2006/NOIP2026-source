#include<bits/stdc++.h>
#define int long long
const int N=5e5+5;
using namespace std;
int C,T,n,q,a[N],x[N],b,y,t,l,r,num;
int p,f[20][N],op[N];
int getr(int k,int val){
	int L=k-1,R=max(k,upper_bound(x+1,x+n+1,y+t)-x);
	while(R-L>1){
		int mid=(L+R)>>1,lg=op[mid-k+1];
		if(max(f[lg][k],f[lg][mid-(1<<lg)+1])<=val)L=mid;
		else R=mid;
	}
	return R;
}
int getl(int k,int val){
	int L=min(k,lower_bound(x+1,x+n+1,y+t)-x-1),R=k+1;
	while(R-L>1){
		int mid=(L+R)>>1,lg=op[k-mid+1];
		if(max(f[lg][mid],f[lg][k-(1<<lg)+1])<=val)R=mid;
		else L=mid;
	}
	return R;
}
void solve(){
	while(1){
		num=0;
		while(1){
			p=getr(r,b);
			if(p==n+1||x[p]-y>t){b+=a[p-1]-a[r-1];return;}
			num+=p-r,b+=a[p-1]-a[r-1],t-=x[p]-y,y=x[p];
			if(r==p)break;
			r=p;
		}
		while(1){
			p=getl(l,b);
			if(p==0||y-x[p]>t){b+=a[l]-a[p];return;}
			num+=l-p,b+=a[l]-a[p],t-=y-x[p],y=x[p];
			if(l==p)break;
			l=p;
		}
		if(num==0)return;
	}
}
signed main(){
	//fc /w D:\GD-0134\brave\brave2.ans D:\GD-0134\brave\brave.out
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(n>2000){
			op[0]=-1;
			for(int i=1;i<=n;i++)f[0][i]=a[i]-a[i-1],op[i]=op[i/2]+1;
			for(int i=1;i<=20;i++){
				for(int j=1;j+(1<<i)-1<=n;j++){
					f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
				}
			}
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>t;
			r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
			if(n<=2000){
				while(1){
					num=0;
					for(;r<=n&&t>0;r++){
						t-=x[r]-y,y=x[r];
						if(t>=0&&a[r]<=b)b+=a[r]-a[r-1],num++;
						else break;
					} 
					if(r==n+1)break;
					for(;l>0&&t>0;l--){
						t-=y-x[l],y=x[l];
						if(t>=0&&a[l]<=b)b+=a[l]+a[l-1],num++;
						else break;
					} 
					if(num==0||t<=0||l==0)break;
				}
			}else solve(); 
			cout<<b<<" ";
		}
		cout<<"\n";
	} 
	return 0;
}

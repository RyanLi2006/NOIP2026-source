#include<iostream>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,L,R,b,y,r,a[N],x[N],lg[N],s[N],cz[2][N],mx[2][N][21];
int query(int id,int l,int r){
	if(l>r)return 0;
	int k=lg[r-l+1];
	return max(mx[id][l][k],mx[id][r-(1<<k)+1][k]);
}
int sum(int l,int r){
	if(l>r)return 0;
	return s[r]-s[l-1];
}
int fd_x(int v){
	int l=0,r=n;
	while(l+1<r){
		int mid=l+r>>1;
		if(v>=x[mid])l=mid;
		else r=mid-1;
	}
	if(v>=x[r])return r;
	return l;
}
int fd_mx0(int l,int add){
	int ll=l,r=n+1;
	while(l<r){
		int mid=l+r>>1;
		if(query(0,ll,mid)+add<=b)l=mid+1;
		else r=mid;
	}
	return l;
}
int fd_mx1(int r,int add){
	int rr=r,l=0;
	while(l+1<r){
		int mid=l+r>>1;
		if(query(1,mid,rr)+add>b)l=mid;
		else r=mid-1;
	}
	if(query(1,r,rr)+add>b)return r;
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;lg[0]=-1;
		for(int i=0;i<=n+1;i++){
			cz[0][i]=cz[1][i]=mx[0][i][0]=mx[1][i][0]=0;
			a[i]=x[i]=s[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];lg[i]=lg[i>>1]+1;
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			mx[0][i][0]=a[i]-s[i-1];
			mx[1][i][0]=a[i]-sum(i+1,n);
		}
		for(int P=0;P<=1;P++)
			for(int i=1;i<=lg[n];i++)
				for(int j=1;j<=n-(1<<i)+1;j++)
					mx[P][j][i]=max(mx[P][j][i-1],mx[P][j+(1<<(i-1))][i-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int L=-1,R=-1,p=fd_x(y);
			for(int fx=0,i=y,cm=0;true;fx^=1){
				if(cm==2)break;
				if(fx){
					int X=L,ADD=sum(p+1,n);
					if(L==-1)X=p;
					else ADD=sum(R+1,n);
					if(X==0)break;
					int nxt=fd_mx1(X,ADD);
					if(nxt==0){
						i-=r;
						int K=fd_x(i);
						if(K==0)L=1;
						else if(x[K]<i){
							if(L==-1)L=K+1;
							else L=min(L,K+1);
						}else{
							if(L==-1)L=K;
							else L=min(L,K);
						}
						if(R==-1)R=p;
						break;
					}else{
						if(i-x[nxt]<=r){
							r-=i-x[nxt];
							i=x[nxt];
							if((L==-1&&p>=nxt+1)||(L!=-1&&L>nxt+1)){
								if(R==-1)R=p;
								L=nxt+1;
								cm=0;
							}else cm++;
						}else{
							i-=r;
							int K=fd_x(i);
							if(K==0)L=1;
							else if(x[K]<i){
								if(L==-1)L=K+1;
								else L=min(L,K+1);
							}else{
								if(L==-1)L=K;
								else L=min(L,K);
							}
							if(R==-1)R=p;
							break;
						}
					}
				}else{
					int X=R,ADD=sum(1,p);
					if(L==-1)X=p+1;
					else ADD=sum(1,L-1);
					if(X>n)break;
					int nxt=fd_mx0(X,ADD);
					if(nxt==n+1){
						i+=r;
						R=max(R,fd_x(i));if(L==-1)L=p+1;
						break;
					}else{
						if(x[nxt]-i<=r){
							r-=x[nxt]-i;
							i=x[nxt];
							if((R==-1&&p<nxt-1)||(R!=-1&&R<nxt-1)){
								if(L==-1)L=p+1;
								R=nxt-1;
								cm=0;
							}else cm++;
						}else{
							i+=r;
							R=max(R,fd_x(i));
							if(L==-1)L=p+1;
							break;
						}
					}
				}
			}
			if(L!=-1)cout<<sum(L,R)+b;
			else cout<<b;
			if(q)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

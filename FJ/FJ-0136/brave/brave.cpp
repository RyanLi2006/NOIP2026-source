#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+999;
int n,q;
int a[N];
int X[N];
int ci;
unordered_map<int,int>maps;
int tr(int x,int y,int z){
	return x*N*4+y*2+(z+1)/2;
}
int st[N][23];
int lg[N],qza[N];
int qry(int x,int y){
	int k=lg[y-x+1];
	return max(st[x][k],st[y-(1<<k)+1][k]);
}
void mk_st(){
	for(int i=1;i<=n;i++){
		st[i][0]=a[i];
	}
	for(int k=1;k<=21;k++){
		for(int i=1;i<=n-(1<<k)+1;i++){
			st[i][k]=max(st[i+(1<<(k-1))][k-1],st[i][k-1]);
		}
	}
	return ;
}
int dfs(int L,int R,int atk,int wei,int tim,int chao){
//	cout<<L<<" "<<R<<" "<<atk<<" "<<wei<<" "<<tim<<" "<<chao<<"\n";
	if(maps[tr(L,R,chao)]==1)return atk;
	maps[tr(L,R,chao)]=1; 
	if(tim<0)return atk;
	if(atk<a[wei]){
		chao=-chao;
		int wi=wei;
		if(chao==1){
			wei=R;
		}
		if(chao==-1){
			wei=L-1;
		}
		return dfs(L,R,atk,wei,tim-abs(X[wi]-X[wei]),chao);
	}
	else{
		atk+=a[wei];
		int wi=wei;
		if(chao==1){
			int l=wei+1,r=n,mid;
			while(l+1<r){
				mid=(l+r)/2;
				if(atk>=qry(wei+1,mid)&&tim-abs(X[wi]-X[mid])>=0){
					l=mid;
//					wei=mid;
				}
				else r=mid;
			}
//			for(int i=wei+1;i<=n;i++){
//				if(atk>=qry(wei+1,i)-qza[wei]&&tim-abs(X[wi]-X[i])>=0){
//					wei=i;
//				}
//				else{
//					break;
//				}
//			}
			wei=l;
			wei=max(wi+1,wei);R=wei;atk+=qza[wei-1]-qza[wi];
//			wei++;R++;
		}
		if(chao==-1){
			int l=1,r=wei-1,mid;
			while(l+1<r){
				mid=(l+r)/2;
				if(atk>=qry(mid,wei-1)&&tim-abs(X[wi]-X[mid])>=0){
					r=mid;
				}
				else l=mid;
			}
//			for(int i=wei-1;i>=1;i--){
//				if(atk>=qry(i,wei-1)-qza[i-1]&&tim-abs(X[wi]-X[i])>=0){
//					wei=i;
//				}
//				else{
//					break;
//				}
//			}
			wei=r;
			wei=min(wi-1,wei);L=wei+1;atk+=qza[wi-1]-qza[wei];	
//			wei--;L--;
		}
		return dfs(L,R,atk,wei,tim-abs(X[wi]-X[wei]),chao);
	}
	return 0;
}
int ned[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;
	for(int i=2;i<N;i++){
		lg[i]=lg[i/2]+1;
	}
	while(T--){
		cin>>n>>q;
		for(int i=2;i<=n+1;i++){
			cin>>a[i];
		}
		for(int i=2;i<=n+1;i++){
			cin>>X[i];
		}
		n+=2;
		X[1]=-1e16,a[1]=1e16;
		X[n]=1e16,a[n]=1e16;
		for(int i=1;i<=n;i++){
			qza[i]=qza[i-1]+a[i];
		}
		mk_st();
		sort(X+1,X+1+n);
		if(C==15||C==16||C==17){
			for(int i=2;i<=n-1;i++){
				ned[i]=max(ned[i-1],a[i]-qza[i-1]);
			}
			ned[1]=-1;
			while(q){
				int b,y,tim;
				cin>>b>>y>>tim;
				int l=1,r=n,mid;
				while(l+1<r){
					mid=(l+r)/2;
					if(b>=ned[mid]&&tim>=abs(y-X[mid])){
						l=mid;
					}
					else r=mid;
				}
				cout<<b+qza[l];
				if(q!=1)cout<<" ";
				q--;
			}
			cout<<"\n";
			continue;
		}
		while(q){
			int b,y,tim;
			maps.clear();
			cin>>b>>y>>tim;
			int l=0,r=n,mid;
			while(l+1<r){
				mid=(l+r)/2;
				if(y<=X[mid]){
					r=mid;
				}
				else l=mid;
			}
			tim-=(X[r]-y);y=r;
			cout<<dfs(y,y,b,y,tim,1);//[y,y)
			if(q!=1)cout<<" ";
			q--;
		}
		cout<<"\n";
		ci=0;
	}
	return 0;
} 

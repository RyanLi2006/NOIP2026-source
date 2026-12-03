#include<bits/stdc++.h>
using namespace std;

const int N=5e5+5;
const long long inf=1e17;
int n,q,posl,posr,pos,tmp[N+5];
long long s[N],mx[21][N],a[N],x[N],maxx[21][N],num,t;
inline long long getmx(const long long&a,const long long&b){return a>b?a:b;}
inline void chkmx(long long &a,const long long&b){a=a>b?a:b;}
inline long long querymx(int l,int r){
	if(l>r) return -inf;
	int k=tmp[r-l+1];
	return getmx(mx[k][l],mx[k][r-(1<<k)+1]);
}
inline long long querymaxx(int l,int r){
	if(l>r) return -inf;
	int k=tmp[r-l+1];
	return getmx(maxx[k][l],maxx[k][r-(1<<k)+1]);
}
inline bool addr(){
	if(posr==n) return false;
	t-=x[posr+1]-pos,pos=x[posr+1];
	if(t<0||a[posr+1]>num) return false;
	const long long temp=num-s[posr];
	int l=posr+1,r=n+1,mid;
	while(l+1!=r){
		mid=(l+r)>>1;
		if((t>=x[mid]-pos)&&(querymx(posr+1,mid)<=temp)) l=mid;
		else r=mid;
	}
	t-=x[l+1]-pos,num+=s[l]-s[posr];
	pos=x[l+1],posr=l;
	return true;
}
inline bool addl(){
	if(posl==1) return false;
	t-=pos-x[posl-1],pos=x[posl-1];
	if(t<0||a[posl-1]>num) return false;
	const long long temp=num-(s[n]-s[posl-1]);
	int l=0,r=posl-1,mid;
	while(l+1!=r){
		mid=(l+r)>>1;
		if((t>=pos-x[mid])&&(querymaxx(mid,posl-1)<=temp)) r=mid;
		else l=mid;
	}
	t-=pos-x[r-1],num+=s[posl-1]-s[r-1];
	pos=x[r-1],posl=r;
	return true;
}
inline void solve(){
	cin>>n>>q,a[0]=a[n+1]=x[n+1]=inf,x[0]=-inf;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	for(int i=1;i<=n;++i){
		mx[0][i]=a[i]-s[i-1];
		maxx[0][i]=a[i]-(s[n]-s[i]);
	}
	for(int i=1;i<=tmp[n];++i){
		for(int j=1;j+(1<<i)-1<=n;++j){
			chkmx(mx[i][j]=mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
			chkmx(maxx[i][j]=maxx[i-1][j],maxx[i-1][j+(1<<(i-1))]);
		}
	}
	while(q--){
		cin>>num>>pos>>t;
		posl=lower_bound(x+1,x+1+n,pos)-x;
		if(x[posl]-pos>t) cout<<num<<" ";
		else{
			posr=posl-1;
			addr();
			if(posr!=n&&t>0){
				if(addl()){
					if(posl!=1&&t>0){
						while(true){
							if(!addr()) break;
							if(posr==n||t<=0) break;
							if(!addl()) break;
							if(posl==1||t<=0) break;
						}
					}					
				}
			}
			cout<<num<<" ";
		}
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	for(int i=2;i<=N;++i) tmp[i]=tmp[i>>1]+1;
	int _;cin>>_>>_;
	while(_--) solve();	
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

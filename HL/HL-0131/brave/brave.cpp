#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+10,maxn=5e5;
int noip,T,n,q;
int a[N],x[N];
inline LL solve1(LL b,LL y,LL t){
	int pos=lower_bound(x+1,x+1+n,y)-x;
	int l=pos-1,r=pos,dir=1;
	while(true){
		if(b<a[l]&&b<a[r])break;
		if(dir==1){
			if(t<x[r]-y)break;
			if(b>=a[r]){b+=a[r];}
			else dir=-1;
			t-=x[r]-y,y=x[r];r++;
			if(r>n)break;
		}else{
			if(t<y-x[l])break;
			if(b>=a[l]){b+=a[l];}
			else dir=1;
			t-=y-x[l],y=x[l];l--;
			if(l<1)break;
		}
	}
	return b;
} 
LL st[2][N][20],lg[N];
LL s[N];
LL query(int p,int l,int r){
	int k=lg[r-l+1];
	return max(st[p][l][k],st[p][r-(1<<k)+1][k]); 
}
int get0(LL x,int L){
	int l=L,r=n;
	while(l<r){
		int mid=l+r+1>>1;
		if(query(0,L+1,mid)<=x)l=mid;
		else r=mid-1;
	}
	return l;
}
int get1(LL x,int R){
	int l=1,r=R;
	while(l<r){
		int mid=l+r>>1;
		if(query(1,mid,R-1)<=x)r=mid;
		else l=mid+1;
	}
	return l;
}
inline LL solve2(LL b,LL y,LL t){
	int pos=lower_bound(x+1,x+1+n,y)-x;
	int l=pos-1,r=pos,dir=1;
	if(pos>n)return b;
	t+=y-x[pos-1];
	while(true){
		if(b<a[l]&&b<a[r])break;
//		cout<<l<<' '<<r<<' '<<dir<<' '<<t<<' '<<b<<'\n';
		if(dir==1){
			if(t<x[r]-x[l])break;
			int p=get0(b-s[r-1],r-1),q=upper_bound(x+1,x+1+n,t+x[l])-x-1;
//			cout<<p<<' '<<q<<'\n';
			b+=s[min(p,q)]-s[r-1],t-=x[min(p+1,q)]-x[l];
			if(p+1>q)break;
			dir=-1,r=p+1;
		}else{
			if(t<x[r]-x[l])break;
			int p=get1(b+s[l],l+1),q=lower_bound(x+1,x+1+n,x[r]-t)-x;
			b+=s[l]-s[max(p,q)-1],t-=x[r]-x[max(p-1,q)];
			if(p-1<q)break;
			dir=1,l=p-1;
		}
	}
	return b;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=maxn;i++)lg[i]=lg[i>>1]+1;
	cin>>noip>>T;
	x[0]=-2e9;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i]; 
			st[0][i][0]=a[i]-s[i-1];
			st[1][i][0]=a[i]+s[i];
		}a[0]=a[n+1]=2e9;
		for(int j=1;j<=lg[n];j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				st[0][i][j]=max(st[0][i][j-1],st[0][i+(1<<j-1)][j-1]),
				st[1][i][j]=max(st[1][i][j-1],st[1][i+(1<<j-1)][j-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			LL b,y,t;
			cin>>b>>y>>t;
			if(noip<=9)cout<<solve1(b,y,t)<<' ';
			else cout<<solve2(b,y,t)<<' ';
//			if(solve1(b,y,t)^solve2(b,y,t)){
//				cout<<n<<" 1\n";
//				for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
//				for(int i=1;i<=n;i++)cout<<x[i]<<' ';cout<<'\n';
//				cout<<b<<' '<<y<<' '<<t<<'\n';
//				return 0;
//			}
		}
		cout<<'\n';
	}
	return 0;
} 
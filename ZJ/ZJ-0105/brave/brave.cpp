#include<bits/stdc++.h>
#define pi pair<int,int>
#define fi first
#define se second
using namespace std;
#define int long long
const int N=5e5+7;
int a[N],s[N],x[N],stl[21][N],str[21][N],ans;
int n,q;
int qryl(int l,int r){
	int x=__lg(r-l+1);
	return max(stl[x][l],stl[x][r-(1<<x)+1]);
}
int qryr(int l,int r){
	int x=__lg(r-l+1);
	return max(str[x][l],str[x][r-(1<<x)+1]);
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i],s[i]=s[i-1]+a[i];
			stl[0][i]=a[i]+s[i];
			str[0][i]=a[i]-s[i-1];
		}
		stl[0][0]=stl[0][n+1]=str[0][n+1]=str[0][0]=5e18;
		for(int i=1;(1<<i)<=n+2;i++){
			for(int j=0;j+(1<<i)-1<=n+1;j++){
				stl[i][j]=max(stl[i-1][j],stl[i-1][j+(1<<i-1)]);
				str[i][j]=max(str[i-1][j],str[i-1][j+(1<<i-1)]);
			}
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y,R;
			cin>>b>>y>>R;
			int p=lower_bound(x+1,x+n+1,y)-x-1;
			int l=p,r=p+1;
			int t=0;
			while(t<=R){
				int fl=0,fr=0;
				int ll=r,rr=n+1,res=r;
				while(ll<=rr){
					int mid=ll+rr>>1;
					if(qryr(r,mid)>b-s[l]||x[mid]-y>R-t)rr=mid-1,res=mid;
					else ll=mid+1;
				}
				if(r!=res)fl=1;
				r=res;
				t+=2*(x[res]-y);
				if(t>=R||r==n+1)break;
				ll=0,rr=l,res=l;
				while(ll<=rr){
					int mid=ll+rr>>1;
					if(qryl(mid,l)>b+s[r-1]||y-x[mid]>R-t)ll=mid+1,res=mid;
					else rr=mid-1;
				}
				if(l!=res)fr=1;
				l=res;
				t+=2*(y-x[res]);
				if(t>=R||l==0)break;
				if(!fl&&!fr)break;
			}
//			cout<<l<<" "<<r<<'\n';
			cout<<b+s[r-1]-s[l];
			if(i!=q)cout<<" ";
		}
		cout<<'\n';
	}
}
//fc brave.out brave8.ans

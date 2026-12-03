//freopen
//long long
//N<<2
//.empty()!!
//delete .in .out files
//N case clear

#include<iostream>
#include<cstdio> 
#define lowbit(i) (i&(-i))

using namespace std;

const int N=6e5+10;

int id,T;
int n,q;
long long a[N],x[N];
long long c[N];
long long t[N];

void add(int x,long long z){
	if(x<1||x>n) return ;
	while(x<=n){
		t[x]=max(t[x],z);
		x+=lowbit(x);
	}
	return ;
}
long long qry(int x){
	if(x<1||x>n) return 0;////////////////////////////
	long long ans=0;
	while(x){
		ans=max(ans,t[x]);
		x-=lowbit(x);
	}
	return ans;
}

int ef(long long xx){
	int l=1,r=n,mid;
	while(l<r){
		mid=(l+r)>>1;
		if(x[mid]>=xx){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	if(x[r]<xx) return r+1;////////////////////////
	return r;
}

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>id>>T;
	
	while(T--){
		cin>>n>>q;
		c[0]=0;
		for(int i=1;i<=n;++i) t[i]=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			c[i]=c[i-1]+a[i];
			if(c[i-1]<a[i]){
				add(i,a[i]-c[i-1]);
			}
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		
		long long b,y,r;
		for(int i=1;i<=q;++i){
			cin>>b>>y>>r;
			
			int yy=ef(y);
			
			if(yy==1){
				
				int yr=ef(y+r+1)-1;
				if(yr==0){
					cout<<b;
					if(i!=q) cout<<' ';
					continue;
				}
				
				int l=1,mid;
				while(l<yr){
					mid=(l+yr)>>1;
					if(qry(mid)<=b){
						l=mid+1;
					}
					else{
						yr=mid;
					}
				}
				
				if(qry(yr)>b) --yr;
				
				cout<<b+c[yr];
				if(i!=q) cout<<' ';
				
				continue;
			}
			if(yy==n+1){
				cout<<b;
				if(i!=q) cout<<' ';
				continue;
			}
			
			int pt1=yy-1,pt2=yy;
			long long yl=y;
			
			
			while(r>0){
				while(a[pt2]<=b&&x[pt2]-y<=r&&pt2<=n){//////////can be better?
					b+=a[pt2];
					r=r-x[pt2]+y;
					y=x[pt2];
					++pt2;
				}
				if(pt2>n) break;
				r=r-x[pt2]+y;
				y=x[pt2];
				if(r<=0) break;
				
				while(a[pt1]<=b&&y-x[pt1]<=r&&pt1>=1){
					b+=a[pt1];
					r=r-y+x[pt1];
					y=x[pt1];
					--pt1;
				}
//				cout<<pt1<<"!"<<pt2<<' '<<r<<'\n';
				if(pt1<1) break;
				r=r-y+x[pt1];
				y=x[pt1];
				if(r<=0) break;
				
				if(y==yl) break;
				yl=y;
			}
			cout<<b;
			if(i!=q) cout<<' ';
		}
		
		
		cout<<'\n';
	}
	
	return 0;
}
/*

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


*/

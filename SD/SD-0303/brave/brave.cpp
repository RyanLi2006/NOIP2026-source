#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
#define ll long long
#define pb push_back

template<typename T> void chkmax(T &x,T y) {if(y>x) x=y;}
template<typename T> void chkmin(T &x,T y) {if(y<x) x=y;}

int n,q;
ll a[N],x[N];
ll b,y,r;

void solve(){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	
	x[0]=-1e18;
	x[n+1]=1e18;
	a[0]=a[n+1]=1e18; 
	
	while(q--){
		
		cin>>b>>y>>r;
		int w=upper_bound(x+1,x+1+n,y)-x;
		
		if(w>n){
			cout<<b<<' ';
			continue;
		}
		
		ll L=w-1,R=w;
		ll Lmax=y,Rmax=y; // 向左、右走的路程
		int fx=1; // 方向 1,-1 
		
		int f1=0,f2=0; 
		
		while(r>=0){
			
			if(f1>=2&&f2>=2) break;
			
			if(fx==1){
				if(x[R]-y<=r){
					r-=(x[R]-y);
					if(a[R]<=b){
						b+=a[R];
						y=x[R];
						R++;
						Rmax=x[R];
						f1=0;
					} 
					else{
						f1++;
						fx=-1;
						chkmax(Rmax,x[R]);
						y=Lmax;
						r-=Rmax-Lmax;
					}
				}
				else r-=x[R]-y;
			}
			else{
				
				if(y-x[L]<=r){
					r-=(y-x[L]);
					if(a[L]<=b){
						f2=0;
						b+=a[L];
						y=x[L];
						L--;
						Lmax=x[w];
					} 
					else{
						f2++;
						fx=1;
						chkmin(Lmax,x[L]);
						y=Rmax;
						r-=Rmax-Lmax;
					}
				}
				else r-=y-x[L];
			}
			
			
		}
		
		cout<<b<<' ';
		
	}
	
	cout<<'\n';
	
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
} 

//big#Surprise@26

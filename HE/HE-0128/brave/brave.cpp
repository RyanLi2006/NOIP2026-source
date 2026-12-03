#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=7e5+10;
int c,T,n,Q,b,y,r;

struct node{
	int p,w;
}a[N];

signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		
//		for(int i=1;i<=n;i++) a[i].w=0,a[i].p=0;
		
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>a[i].w;
		for(int i=1;i<=n;i++) cin>>a[i].p;
		while(Q--){
			cin>>b>>y>>r;
			int face=1,pos=y;
			
			int L=1,R=n;
			while(L<=R){
				int mid=L+R>>1;
				if(a[mid].p>=pos) R=mid-1;
				else L=mid+1;
			}
			if(L>n){
				cout<<b<<" ";
				continue;
			}
			
			
			R=L,L=L-1;
			
			
			int visL=-1,visR=-1;
			while(r){
				if(face==1){
					int t=a[R].p-pos;
					if(r-t<0) break;
					r-=t;
					pos=a[R].p;
					if(a[R].w<=b){
						b+=a[R].w;
						R++;
						if(R>n) break;
					}
					else{
						if(a[R].p==visR) break;
						visR=a[R].p;
						face=-1;
					}
				}
				else{
					int t=pos-a[L].p;
					if(r-t<0) break;
					r-=t;
					pos=a[L].p;
					if(a[L].w<=b){
						b+=a[L].w;
						L--;
						if(L<1) break;
					}
					else{
						if(a[L].p==visL) break;
						visL=a[L].p;
						face=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}

#include <bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,n,q;
int b,y,r;
struct node{
	int pos,val;
}a[500005];
int p[500005];
bool cmp(node x,node y){
	return x.pos<y.pos;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t>>n>>q;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].val>>a[i].pos;
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			p[i]=a[i].pos;
		}
		while(q--){
		    cin>>b>>y>>r;
		    int pos=lower_bound(p+1,p+1+n,y)-p;
		    int L=pos,R=pos,vis=1;
		    while(r!=0){
		    	if(vis==1){
		    		r-=(a[R].pos-y);
		    		if(b>=a[R].val){
		    			b+=a[R].val;
		    			R++;
		    			y=a[R].pos;
		    			if(R==n+1){
		    				break;
						}
					}
					else{
						vis=0;
						y=a[R].pos;
					}
				}
				else{
					r-=(y-a[L].pos);
					if(b>=a[L].val){
						b+=a[L].val;
						L--;
						y=a[L].pos;
						if(L==0){
							break;
						}
					}
					else{
						vis=1;
						y=a[L].pos;
					}
				}
			}
			cout<<b<<'\n';
		}
	}
	return 0;
}

#include <bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,n,q;
int b[500005],y[500005],r[500005];
struct node{
	int pos,val;
}a[500005];
int p[500005];
int jl1[500005],jl2[500005],sum[500005];
bool cmp(node x,node y){
	return x.pos<y.pos;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].pos;
		}
		a[n+1].val=a[n+1].pos=0;
		a[0].val=a[0].pos=0;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			p[i]=a[i].pos;
		}
//		for(int i=1;i<=n;i++){
//			cout<<a[i].val<<" "<<a[i].pos<<'\n';
//		}
//		cerr<<-1<<'\n';
        for(int i=1;i<=q;i++){
        	cin>>b[i]>>y[i]>>r[i];
		}
		int flag=1;
		for(int i=1;i<=q;i++){
			if(y[i]>=a[1].pos){
				flag=0;
				break;
			}
		}
		if(flag==1){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i].val;
			}
			for(int i=1;i<=n;i++){
				jl1[i]=max(jl1[i-1],a[i].val-sum[i-1]);
			}
			for(int i=1;i<=q;i++){
				int xj1=upper_bound(jl1+1,jl1+1+n,b[i])-jl1-1;
				int xj2=upper_bound(p+1,p+1+n,y[i]+r[i])-p-1;
//				cout<<xj1<<" "<<xj2<<'\n';
			    cout<<b[i]+sum[min(xj1,xj2)]<<" ";
			}
			cout<<'\n';
			continue;
		}
		for(int i=1;i<=q;i++){
		    int pos=lower_bound(p+1,p+1+n,y[i])-p;
		    int L=pos-1,R=pos,vis=1;
//		    int t=0;
            int ql_vis=1;
//            cerr<<"beging:"<<b[i]<<" "<<y[i]<<" "<<r[i]<<'\n';
		    while(r[i]!=0){
//		    	t++;
//		    	if(t>15){
//		    		break;
//				}
//				cerr<<y[i]<<" "<<r[i]<<" "<<vis<<" "<<b[i]<<" "<<L<<" "<<R<<'\n';
		    	if(vis==1){
		    		if(r[i]<a[R].pos-y[i]){
		    			break;
					}
		    		r[i]-=(a[R].pos-y[i]);
//		    		cout<<b[i]<<" "<<a[R].val<<'\n';
		    		if(b[i]>=a[R].val){
		    			b[i]+=a[R].val;
						y[i]=a[R].pos;
		    			R++;
		    			if(R>=n+1){
		    				break;
						}
						ql_vis=1;
					}
					else{
//						cerr<<b[i]<<" "<<-1<<'\n';
						vis=0;
						y[i]=a[R].pos;
						if(ql_vis==0){
							break;
						}
						ql_vis=0;
					}
				}
				else{
					if(r[i]<y[i]-a[L].pos){
						break;
					}
					r[i]-=(y[i]-a[L].pos);
					if(b[i]>=a[L].val){
						b[i]+=a[L].val;
						y[i]=a[L].pos;
						L--;
						if(L<=0){
							break;
						}
						ql_vis=1;
					}
					else{
//						cerr<<b[i]<<-2<<'\n';
						vis=1;
						y[i]=a[L].pos;
						if(ql_vis==0){
							break;
						}
						ql_vis=0;
					}
				}
////				cout<<r[i]<<" "<<L<<" "<<R<<'\n';
			}
			cout<<b[i]<<" ";
		}
		cout<<'\n';
//		cerr<<-2<<'\n';
	}
	return 0;
}
/*
0 1
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
*/
/*
0 3
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
*/
/*
0 1
5 2
1 2 3 4 5
1 2 4 7 10
1 0 7
1 0 7
*/

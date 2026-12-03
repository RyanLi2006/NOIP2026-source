#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
int a[500005],x[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		while(q--){
			long long b,y,t,l = 0,r = n-1;
			cin>>b>>y>>t;
			while(l<r){
				long long mid = (l+r)/2;
				if(x[mid]>y)r = mid;
				else l = mid+1;
			}
			if(r>=n){
				cout<<b;
			    continue;
			}
			l = l-1;
			bool flag = 1,flagb = 1;
			while(t>0){
				int last = b;
				int f = 1;
				while(r<n-1){
					if(b<a[r])break;
					if(!flag)r = r+1;
					t = t-x[r];
					if(!flag){
						t = t+x[r-1];
					}else{
						flag = 0;
						t = t+y;
					}
					if(t<0)break;
					if(a[r]>b){
						f = 0;
						break;
					}else{
						b = b+a[r];
					}
				}
				if(r == n-1&&f){
					break;
				}
				if(t>=x[r]-x[l]){
					t = t-x[r]+x[l];
				}else{
					break;
				}
				f = 1;
				while(l>0){
					if(b<a[l])break;
					if(!flagb){
						l = l-1;
					}
					flagb = 0;
					t = t-x[l+1]+x[l];
					if(t<0)break;
					if(a[l]>b){
						f = 0;
						break;
					}else{
						b =b+a[l];
					}
				}
				if(l==0&&f){
					break;
				}
				if(t>=x[r]-x[l]){
					t = t-x[r]+x[l];
				}else{
					break;
				}
				if(last==b)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
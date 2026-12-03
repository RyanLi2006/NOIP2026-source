#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],id[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--){
		memset(a,0,sizeof(a));
		memset(id,0,sizeof(id));
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>id[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int dir=1;
			int R=upper_bound(id,id+n,y)-id;
			int L=R-1;
			while(r>=0){
				if(R>=n&&dir==1) break;
				if(L<0&&dir==-1) break;
				if(a[L]>b&&a[R]>b) break;
				if(dir==1){
					int len=id[R]-y;
					if(a[R]>b){
						r-=len*2;
						if(r<0) break;
						dir=-1;
					}else{
						r-=len;
						if(r<0) break;
						b+=a[R];
						y=id[R];
						R++;
					}
				}else{
					int len=y-id[L];
					if(a[L]>b){
						r-=len*2;
						if(r<0) break;
						dir=1;
					}else{
						r-=len;
						if(r<0) break;
						b+=a[L];
						y=id[L];
						L--;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

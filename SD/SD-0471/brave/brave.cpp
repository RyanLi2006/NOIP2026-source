#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q;
struct mo{
	int a,x;
}s[N];
int ef(int pos){
	int ans=n+1,l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(s[mid].x>=pos) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>s[i].a;
		for(int i=1;i<=n;i++) cin>>s[i].x;
		while(q--){
			bool d=1;
			int b,y,r;
			cin>>b>>y>>r;
			int xx=ef(y),yy=xx-1,nok=0;
			while(r>0){
				if(d){
					r-=s[xx].x-y;
					y=s[xx].x;
					if(r<0) break;
					if(b>=s[xx].a){
						b+=s[xx].a;
						xx++;
						nok=0;
					}
					else{
						d=0;
						nok++;
					}
				}
				else{
					r-=y-s[yy].x;
					y=s[yy].x;
					if(r<0) break;
					if(b>=s[yy].a){
						b+=s[yy].a;
						yy--;
						nok=0;
					}
					else{
						d=1;
						nok++;
					}
				}
				if((xx>n&&d)||(yy<1&&!d)||nok>=2) break;
			}
			cout<<b; if(q) cout<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

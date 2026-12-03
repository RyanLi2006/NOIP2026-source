#include<bits/stdc++.h>
using namespace std;
#define int long long
int _,t,n,q,a[500100],c[500100],s[500100],b,y,r,dp1[500100],cnt;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>t;
	while(t--){
		cin>>n>>q;
		a[n+1]=s[n+1]=1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>c[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int L=1,R=n;
			if(y>c[n]){
				cout<<"0"<<endl;
				continue;
			}
			while(L<R){
				int mid=(L+R)>>1;
				if(c[mid]>=y)R=mid;
				else L=mid+1;
			}
			R=L;
			int g=0;
			while(r>0&&cnt<=n&&!g){
				for(int i=R;i<=n;i++){
				if(b>=a[i]&&r>=c[i]-y){
					b+=a[i];
					cnt++;
				}
				else if(r<c[i]-y){
					g=1;
					r=0;
					break;
				}
				else if(b<a[i]){
					R=i;
					break;
				}
				else break;
				if(i==n){
					g=1;
					cnt=n;
					break;
				}
			}
			if(r<=0||cnt>n||g){
				cout<<b<<' ';
				break;
			}
			r-=c[R]-y;
			for(int i=L-1;i>=1;i--){
				if(b>=a[i]&&r>=y-c[i]){
					b+=a[i];
				}
				else if(r<y-c[i]){
					g=1;
					r=0;
					break;
				}
				else if(b<a[i]){
					L=i;
					break;
				}
				else break;
				if(i==1){
					g=1;
					cnt=n;
					break;
				}
			}
			if(r<=0||cnt>n||g){
				cout<<b<<' ';
				break;
			}
			r-=(y-c[L-1]);
			}
		}
		cout<<endl;
	}
}

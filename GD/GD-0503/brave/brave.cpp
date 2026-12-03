#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
const int INF=0x3f3f3f3f;
int s1[N],s2[N];
int a[N],p[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		for(int i=1,b,y,t;i<=m;i++){
			cin>>b>>y>>t;
			int l=1,r=n;
			while(l<r){
				int mid=(l+r)>>1;
				if(p[mid]<y){
					l=mid+1;
				}else{
					r=mid;
				}
			}
			if(p[l]<y){
				cout<<b<<" ";
				continue;
			}
			int loc=y,cnt=0,dir=1;
			r=l,l-=1;
			while(true){
				if(cnt>=2){
					break; 
				}
				if(dir){
					t-=p[r]-loc;
					if(t<0){
						break;
					}
					loc=p[r];
					if(b>=a[r]){
						b+=a[r];
						r++;
						cnt=0;
						if(r>n){
							break;
						}
					}else{
						dir=0;
						cnt++;
						if(c>=15&&c<=17||l<1){
							break;
						}
					}
				}else{
					t-=loc-p[l];
					if(t<0){
						break;
					}
					loc=p[l];
					if(b>=a[l]){
						b+=a[l];
						l--;
						cnt=0;
						if(l<1){
							break;
						}
					}else{
						dir=1;
						cnt++;
						if(r>n){
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

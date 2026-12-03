#include<bits/stdc++.h>
using namespace std;
const int inf=0x3f3f3f3f;
int a[1050005];
long long pos[1050005];
long long f1[25][1050005];
long long f2[25][1050005];
long long sum[10500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		int lg=__lg(2*n-1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
			f1[0][i]=f2[0][i]=a[i];
		}
		sum[0]=a[0];
		for(int i=1;i<=n+1;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		for(int j=1;j<=lg;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				f1[j][i]=max(f1[j-1][i+(1<<(j-1))]-sum[i+(1<<(j-1))-1]+sum[i-1],f1[j-1][i]);
			}
			for(int i=n-(1<<j)+2;i<=n+1;i++) f1[j][i]=inf;
		}
		for(int j=1;j<=lg;j++){
			for(int i=n;i-(1<<j)+1>=1;i--){
				f2[j][i]=max(f2[j-1][i-(1<<(j-1))]-sum[i]+sum[i-(1<<(j-1))],f2[j-1][i]);
			}
			for(int i=0;i<(1<<j);i++) f2[j][i]=inf;
		}
		pos[0]=-1e18,pos[n+1]=1e18;
//		for(int j=1;j<=lg;j++) cout<<f1[j][1]<<'\n';
		while(q--){
			int e,y,idx,l,r;
			long long b,t;
			cin>>b>>y>>t;
			idx=lower_bound(pos,pos+n+1,y)-pos;
			l=idx-1,r=idx;
			while(1){
				int tag=0;
				t-=pos[r]-y;
				idx=r,y=pos[r];
				if(t<0) break;
				if(b>=f1[0][idx]){
					for(int i=lg;i>=0;i--){
						if(f1[i][idx]!=0x3f3f3f3f && f1[i][idx]<=b){
							b+=sum[idx+(1<<i)-1]-sum[idx-1];
							idx+=(1<<i);
						}
					}
					e=upper_bound(pos,pos+n+1,y+t)-pos;
					if(e<idx){
						b-=sum[idx-1]-sum[r-1];
						idx=e;
						b+=sum[idx-1]-sum[r-1];
						break;
					}
					if(idx==n+1) break;
					r=idx;
					tag=1;
					t-=pos[idx]-y;
					y=pos[idx];
				}
				t-=y-pos[l];
				idx=l,y=pos[l];
				if(t<0) break;
				if(b>=f2[0][idx]){
					for(int i=lg;i>=0;i--){
						if(f2[i][idx]!=0x3f3f3f3f && f2[i][idx]<=b){
							b+=sum[idx]-sum[idx-(1<<i)];
							idx-=(1<<i);
						}
					}
					e=lower_bound(pos,pos+n+1,y-t)-pos-1;
					if(e>idx){
						b-=sum[l]-sum[idx];
						idx=e;
						b+=sum[l]-sum[idx];
						break;
					}
					if(idx==0) break;
					l=idx;
					tag=1;
					t-=y-pos[idx];
					y=pos[idx];
				}
				if(tag==0) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++) a[i]=0;
	}
}

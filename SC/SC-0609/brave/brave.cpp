#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int c,t,n,q,a[N],x[N],sum[N];
void ope(int b,int y,int ti){
	int chao=1,l,r;
	if(y<=x[1]) l=0,r=1,ti-=(x[1]-y);
	else if(y>x[n]){cout<<b<<' ';return;}
	else{
		for(int i=1;i<n;i++){
			if(x[i]<y&&y<=x[i+1]){
				l=i,r=i+1;
				ti-=(x[i+1]-y);
			}
		}
	}
	while(true){
		if(ti<0){cout<<b<<' ';break;}
		if(l==0&&chao==-1){cout<<b<<' ';break;}
		if(r==n+1&&chao==1){cout<<b<<' ';break;}
		if(a[l]>b&&a[r]>b){cout<<b<<' ';break;}
		if(chao==1){
			if(a[r]<=b){
				b+=a[r],r++;
				if(r>n){cout<<b<<' ';break;}
				ti-=(x[r]-x[r-1]);
				if(ti<0){cout<<b<<' ';break;}
			}else{
				ti-=(sum[r]-sum[l]),chao=-1;
				if(ti<0){cout<<b<<' ';break;}
			}
		}else{
			if(a[l]<=b){
				b+=a[l],l--;
				if(l<1){cout<<b<<' ';break;}
				ti-=(x[l+1]-x[l]);
				if(ti<0){cout<<b<<' ';break;}
			}else{
				ti-=(sum[r]-sum[l]),chao=1;
				if(ti<0){cout<<b<<' ';break;}
			}
		}
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			ope(b,y,r);
		}
		cout<<'\n';
	}
	return 0;
} 
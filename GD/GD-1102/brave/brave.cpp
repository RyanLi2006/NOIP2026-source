#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=600005;
int id,T,cnt;
int n,m;
int max1[N],sum[N];
int a[N],b[N],ans[N];
struct zsy{
	int aa;
	int bb;
	int cc;
	int num;
}q[N];
bool cmp(zsy aaa,zsy bbb){
	return aaa.bb<bbb.bb;
}void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	for(int i=1;i<=m;i++){
		cin>>q[i].aa>>q[i].bb>>q[i].cc;
		q[i].num=i;
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		max1[i]=max(max1[i-1],a[i]-sum[i-1]);
	}sort(q+1,q+m+1,cmp);
	for(int i=1,j=1;i<=m;i++){
		while(b[j]<q[i].bb&&j<=n) j++;
		if(j==1){
			int l=1,r=n,ans1=0,ans2=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(q[i].aa>=max1[mid]) ans1=mid,l=mid+1;
				else r=mid-1;
			}l=1,r=n;
			while(l<=r){
				int mid=(l+r)/2;
				if(q[i].bb+q[i].cc>=b[mid]) ans2=mid,l=mid+1;
				else r=mid-1;
			}ans[q[i].num]=q[i].aa+sum[min(ans1,ans2)];
		}else{
			int l=j-1,r=j,op=1,bz=1;
	//		cout<<q[i].aa<<" "<<q[i].bb<<" "<<q[i].cc<<"---\n";
			while(1){
				if(l==0&&op==0) break;
				if(r==n+1&&op==1) break;
	//			cout<<l<<" "<<r<<" "<<op<<" "<<bz<<endl;
				if(op==0){
					if(q[i].bb-b[l]<=q[i].cc){
						q[i].cc-=(q[i].bb-b[l]);
						q[i].bb=b[l];
						if(a[l]>q[i].aa){
							if(bz==0) break;
							bz=0,op=1;
						}else{
							q[i].aa+=a[l];	
							l--,bz=1;
						}
					}else break;
				}else{
					if(b[r]-q[i].bb<=q[i].cc){
						q[i].cc-=(b[r]-q[i].bb);
						q[i].bb=b[r];
						if(a[r]>q[i].aa){
							if(bz==0) break;
							bz=0,op=0;
						}else{
							q[i].aa+=a[r];
							r++,bz=1; 
						}
					}else break;
				}
			}ans[q[i].num]=q[i].aa;	
		}
		
	}for(int i=1;i<=m;i++){
		cout<<ans[i];
//		cout<<' ';
		if(i!=m) cout<<' ';
	}cout<<'\n';
	cnt+=m;
	return ;
}signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--) solve();
//	cerr<<cnt;
}

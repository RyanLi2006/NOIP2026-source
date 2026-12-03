#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
int a[200001],x[200001],d[200001],dd[200001];
map<int,int>xtotop;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}for(int i=1;i<=n;i++){
				cin>>x[i];
				xtotop[x[i]]=i;
			}for(int i=1;i<=n;i++){
				d[i]=max(d[i-1],a[i]-dd[i-1]);
				dd[i]=dd[i-1]+a[i];
			}for(int i=1;i<=q;i++){
				int b,y,r,ans=0;
				cin>>b>>y>>r;
				int ll=1,rr=n;
				while(ll<=rr){
					int mid=(ll+rr)/2;
					if(b<d[mid]||abs(x[mid]-y)>r){
						rr=mid-1;
					}else{
						ll=mid+1;
						ans=max(ans,mid);
					}
				}cout<<max(dd[ans]+b,b)<<" ";
			}cout<<endl;
		}
	}else while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
			xtotop[x[i]]=i;
		}for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int cost=0,fw=1;
			int ri=xtotop[*upper_bound(x+1,x+1+n,y)];
			int li=xtotop[*lower_bound(x+1,x+1+n,y)]-1;
			while(cost<=r){
				if(b<a[ri]&&b<a[li])break;
				if(fw==1){
					if(ri>n||x[ri]<y)break;
					cost+=abs(y-x[ri]);	y=x[ri];
					if(cost>r)break; 
					if(b>=a[ri]){
						b+=a[ri];
						ri++;
					}else{
						fw=0-fw;
					}
				}else{
					if(li<1||x[li]>y)break;
					cost+=abs(y-x[li]);	y=x[li];
					if(cost>r)break; 
					if(b>=a[li]){
						b+=a[li];
						li--;
					}else{
						fw=0-fw;
					}
				}
			}cout<<b<<" ";
		}cout<<"\n";
	}
}

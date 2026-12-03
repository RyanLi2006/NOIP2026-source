#include<bits/stdc++.h>
using namespace std;
long long n,q,a[500005],x[500005],b,y,t,pre[500005],nex[500005],pl[500005],nl[500005],m[500005],sum[500005],maxnn=0;
void init(){
	for(int i=1;i<=n;i++){
		nex[i]=i+1;
		pre[i]=i-1;
		nl[i]=x[i+1]-x[i];
		pl[i]=x[i]-x[i-1];
		m[i]=-1;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int cc,T;
	cin>>cc>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]++;
			maxnn=max(maxnn,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(cc>=15&&cc<=17){
			for(int i=1;i<=n;i++){
				pre[i]=pre[i-1]+a[i];
				pl[i]=a[i]-pre[i-1];
				m[i]=max(m[i-1],pl[i]);
		//		cout<<m[i]<<" ";
			}
		//	cout<<" test\n";
			long long l,r,mid,ans1,ans2;
			for(int i=1;i<=q;i++){
				cin>>b>>y>>t;
				l=1,r=n+1;
				while(l<=r){
					mid=(l+r)/2;
					if(m[mid]>b) r=mid-1;
					else l=mid+1;
				}
				ans1=r;
				if(ans1>n){
					ans1=n;
				}
				l=1,r=n+1;
				while(l<=r){
					mid=(l+r)/2;
					if(x[mid]-y>t) r=mid-1;
					else l=mid+1;
				}
				ans2=r;
				if(ans2>n){
					ans2=n;
				}
			//	cout<<"\n"<<ans1<<" "<<ans2<<"\n";
				cout<<b+pre[min(ans1,ans2)];
				if(i!=q) cout<<" ";
			}
		} 
		else{
			long long l=1,r=n+1,mid,to=1;//to方向 to==1向右 to==0向左 
			
			for(int i=1;i<=q;i++){
				cin>>b>>y>>t;//攻击力 坐标 时长 
				init();
				l=1;
				r=n+1;
				to=1;
				while(l<=r){
					mid=(l+r)/2;
					if(x[mid]>=y) r=mid-1;
					else l=mid+1;
				}
				r++;
				if(r>n){
					cout<<b;
					if(i!=q){
						cout<<" ";
					}
					continue;
				}
				t-=(x[r]-y);
				while(t>=0){
				//cout<<r<<" test\n";
					if(r>n||r<1) break;
					if(m[r]==b){
						break;
					}
					
					m[r]=b;
					if(a[r]<=b){
						b+=a[r];
						pre[nex[r]]=pre[r];
						nex[pre[r]]=nex[r];
						pl[nex[r]]=pl[r]+nl[r];
						nl[pre[r]]=pl[r]+nl[r];
						if(to==1){
							t-=nl[r];
							r=nex[r];
						} 
						else{
							t-=pl[r];
							r=pre[r];
						} 
					}
					else{
						to=(1-to);
						if(to==1){
							t-=nl[r];
							r=nex[r];
						} 
						else{
							t-=pl[r];
							r=pre[r];
						} 
					}
				}
				cout<<b;
				if(i!=q){
					cout<<" ";
				}
			}
		}
		if(T!=0) cout<<"\n";
		
	}
} 

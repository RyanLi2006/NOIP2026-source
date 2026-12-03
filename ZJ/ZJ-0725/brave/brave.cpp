#include<bits/stdc++.h>
using namespace std;
long long a[500005];
long long x[500005];
long long st[500005];
long long nx[500005];
long long la[500005];
long long pre[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		pre[n+1]=pre[n];
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=x[n];
		x[0]=x[1];
		if(1){
			long long cnt=0;
			for(int i=1;i<=n;i++){
				nx[i]=n+1;
				la[i]=0;
			}
			for(int i=n;i>=1;i--){
				//cout<<1;
				if(cnt==0){
					st[++cnt]=i;
				}
				else{
					while(a[st[cnt]]<=a[i]&&cnt>0){
						cnt--;
					}
					st[++cnt]=i;
					int l=1,r=cnt+1;
					int ans=n+1;
					while(l<=r){
						int mid=(l+r)/2;
						if(a[st[mid]]>a[i]*2){
							ans=st[mid];
							l=mid+1;
						}
						else{
							r=mid-1;
						}
					}
					nx[i]=ans;
				}
			}
			cnt=0;
			for(int i=1;i<=n;i++){
				//cout<<1;
				if(cnt==0){
					st[++cnt]=i;
				}
				else{
					while(a[st[cnt]]<=a[i]&&cnt>0){
						cnt--;
					}
					st[++cnt]=i;
					int l=1,r=cnt+1;
					int ans=0;
					while(l<=r){
						int mid=(l+r)/2;
						if(a[st[mid]]>a[i]*2){
							
							ans=st[mid];
							l=mid+1;
						}
						else{
							r=mid-1;
						}
					}
					la[i]=ans;
				}
			}
			//cout<<2;
			/*for(int i=1;i<=n;i++){
				cout<<a[i]<<' ';
			}*/
			//cout<<'\n';
			while(q--){
				long long b,y,t;
				cin>>b>>y>>t;
				long long l=0,r=n+1;
		   	 	for(int i=1;i<=n;i++){
		    		if(x[i]<y){
		    			l=i;
					}
				}
				for(int i=n;i>=1;i--){
					if(x[i]>y){
						r=i;
					}
				}
				if(t<x[r]-y){
					cout<<b<<' ';
					continue;
				}
				t-=x[r]-y;
				y=x[r];
				while(t>=0){
					//cout<<1;
					int l1=l;
					int r1=r;
					if(r>n){
						break;
					}
					bool is=0;
					bool f=0;
					if(x[r]-y<=t&&r<=n){
						t-=x[r]-y;
						y=x[r];
						if(a[r]>b){
							f=1;
						}
						else{
							b+=a[r];
							r++;
						}
					}
					//cout<<b<<'\n';
					if(is==1){
						break;
					}
					is=0;
					while(t>=0&&r!=r1&&r<=n&&is!=1&&f==0){
						//cout<<1;
						if(x[nx[r-1]]-y<=t){
						    //cout<<r<<' '<<b<<'\n';
							//cout<<1;
							t-=x[nx[r-1]]-y;
							y=x[nx[r-1]];
							if(b+pre[nx[r-1]-1]-pre[r-1]<a[nx[r-1]]){
								//cout<<r<<' '<<b<<'\n';
								//cout<<b+pre[nx[r-1]-1]-pre[r-1]<<' '<<nx[r-1]<<'\n';
								b+=pre[nx[r-1]-1]-pre[r-1];
								r=nx[r-1];
								//cout<<1<<'\n';
								//is=1;
			                    break;
							}
							//cout<<1<<'\n';
							b+=pre[nx[r-1]]-pre[r-1];
							r=nx[r-1]+1;
						}
						else{
							int l1=r;
							int r1=n;
							int ans=r-1;
							while(l1<=r1){
								int mid=(l1+r1)/2;
								if(x[mid]-y<=t){
									ans=mid;
									l1=mid+1;
								}
								else{
									r1=mid-1;
								}
							}
							//cout<<ans<<'\n';
							t-=x[ans]-y;
							y=x[ans];
							b+=pre[ans]-pre[r-1];
							r=ans+1;
							is=1;
							//cout<<0<<'\n';
							break;
						}
						if(is==1){
							break;
						}
					}
					//cout<<b<<' ';
					if(is==1||r>n){
						break;
					}
					
					if(l<1){
						break;
					}
					is=0;
					f=0;
					if(y-x[l]<=t&&l>=1){
						t-=y-x[l];
						y=x[l];
						if(a[l]>b){
							f=1;
						}
						else{
							b+=a[l];
							l--;
						}
					}
					if(is==1){
						break;
					}
					is=0;
					while(t>=0&&l!=l1&&l>=1&&is!=1&&f==0){
						//cout<<1;
						if(x[la[l+1]]-y<=t){
							//cout<<1;
							t-=x[la[l+1]]-y;
							y=x[la[l+1]];
							if(b-pre[la[l+1]]+pre[l]<a[la[l+1]]){
								b+=-pre[la[l+1]]+pre[l];
								l=la[l+1];
								//is=1;
			                    break;
							}
							b+=-pre[la[l+1]-1]+pre[l];
							
							l=la[l+1]-1;
						}
						else{
							int l1=1;
							int r1=l;
							int ans=l+1;
							while(l1<=r1){
								int mid=(l1+r1)/2;
								if(y-x[mid]<=t){
									ans=mid;
									l1=mid+1;
								}
								else{
									r1=mid-1;
								}
							}
							t-=y-x[ans];
							y=x[ans];
							b+=-pre[ans-1]+pre[l];
							l=ans-1;
							is=1;
							break;
						}
						if(is==1){
							break;
						}
					}
					if(is==1||l<1){
						break;
					}
					if(l==l1&&r==r1){
						break;
					}
					//cout<<b<<' ';
				}
			
				cout<<b<<' ';
			}
			cout<<'\n';
			continue;
		}
	}
}

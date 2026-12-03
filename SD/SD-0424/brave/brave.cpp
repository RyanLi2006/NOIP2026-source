#include<bits/stdc++.h>
using namespace std;
int t,n,c,qq,b,y,x[200010],fx,ll,rr,mid,s;
long long r,ans;
bool aaa[200010];
int a[200010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>qq;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(qq--){
			cin>>b>>y>>r;
			fx=1;
			ans=b;
			for(int i=1;i<=n;i++){
				aaa[i]=0;
			}
			ll=0;
			rr=n+1;
			while(1){
				if(ll+1==rr){
					break;
				}
				mid=(ll+rr)/2;
				if(x[mid]>y){
					rr=mid;
				}
				else{
					ll=mid;
				}
			}
			if(x[rr]-y>r){
				cout<<ans<<" ";
			}
			else{
				r-=x[rr]-y;
				y=rr;
				s=0;
				if(ans>=a[rr]){
					ans+=a[rr];
					aaa[rr]=1;
				}
				else{
					fx=-1;
					s=1;
				}
				while(1){
					if(r<=0){
						break;
					}
					if(fx==1){
						if(y>=n){
							break;
						}
						if(x[y+1]-x[y]<=r){
							r-=x[y+1]-x[y];
							if(ans>=a[y+1]&&aaa[y+1]==0){
								ans+=a[y+1];
								aaa[y+1]=1;
								s=0;
							}
							else if(aaa[y+1]==0){
								fx=-1;
								if(s==1){
									break;
								}
								s=1;
							}
							y+=1;
						}
						else{
							break;
						}
					}
					else{
						if(y<=1){
							break;
						}
						if(x[y]-x[y-1]<=r){
							r-=x[y]-x[y-1];
							if(ans>=a[y-1]&&aaa[y-1]==0){
								ans+=a[y-1];
								aaa[y-1]=1;
								s=0;
							}
							else if(aaa[y-1]==0){
								fx=1;
								if(s==1){
									break;
								}
								s=1;
							}
							y-=1;
						}
						else{
							break;
						}
					} 
				}
				cout<<ans<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}

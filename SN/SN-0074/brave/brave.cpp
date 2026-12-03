#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[500010],x[500010],qjh[500010],maxx[500010];
int main(){
	//考号：SN-0074 姓名：于靖琪 学校：西安市第三中学
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				maxx[i]=max(maxx[i-1],a[i]-qjh[i-1]);
				qjh[i]=qjh[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			x[0]=-2e9,x[n+1]=2e9;
			while(q--){
				long long st,str,tim,ans=n;
				cin>>str>>st>>tim;
				long long l=1,r=n;
				while(l<=r){
					long long mid=(l+r)/2;
					if(maxx[mid]>str){
						ans=mid-1;
						r=mid-1;
					}
					else{
						l=mid+1;
					}
				}
				if(x[ans]>st+tim){
					l=1,r=n,ans=0;
					while(l<=r){
						long long mid=(l+r)/2;
						if(x[mid]<=st+tim){
							ans=mid;
							l=mid+1;
						}
						else{
							r=mid-1;
						}
					}
					cout<<str+qjh[ans]<<" ";
				}
				else{
					cout<<str+qjh[ans]<<" ";
				}
			}
			cout<<"\n";
		}
		return 0;
	}
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long st,str,tim;
			cin>>str>>st>>tim;
			long long l=n,r=n+1;
			for(int i=1;i<=n;i++){
				if(x[i]>st){
					r=i,l=i-1;
					break;
				}
			}
			a[0]=a[n+1]=0;
			long long op=0;
			while(1){
				if(op==0&&r==n+1||op==1&&l==0||tim<=0||a[l]>str&&a[r]>str){
					break;
				}
				if(op==0){
					if(str>=a[r]&&tim>=x[r]-st){
						str+=a[r];
						tim-=x[r]-st;
						st=x[r];
						r++;
					}
					else{
						op=1;
						tim-=x[r]-st;
						st=x[r];
					}
				}
				else{
					if(str>=a[l]&&tim>=st-x[l]){
						str+=a[l];
						tim-=st-x[l];
						st=x[l];
						l--;
					}
					else{
						op=0;
						tim-=st-x[l];
						st=x[l];
					}
				}
			}
			cout<<str<<" ";
		}
		cout<<"\n";
	}
}

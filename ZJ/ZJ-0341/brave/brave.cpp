#include<bits/stdc++.h>
using namespace std;

const int MAXN=5e5+27;
const int MAXQ=5e5+27;

struct Query{
	long long st,val,t;
}q[MAXQ];

long long n,s;
long long a[MAXN],x[MAXN],ss[MAXN];
int tor[MAXN],tol[MAXN];

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c,T;
	cin>>c>>T;
	if(15<=c&&c<=17){
		
		while(T--){
			cin>>n>>s;
			for(int i=1;i<=n;i++) cin>>a[i],ss[i]=ss[i-1]+a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			
			int cnt=0,sum=a[1]*2;
			for(int i=2;i<=n;i++){
				if(sum>=a[i]){
					sum+=a[i];
					cnt=i;
				}
			}
			
			for(int i=1;i<=s;i++){
				int flag=false;
				cin>>q[i].val>>q[i].st>>q[i].t;
				int l=0,r=1;
				long long now=q[i].st,val=q[i].val,d=1;
				
				if(val<a[l]&&val<a[r]){
					cout<<val<<" ";
					continue;
				}
				if(val>=a[1]){
					long long ttmp=now+q[i].t;
					long long pos=upper_bound(x+1,x+n+1,ttmp)-x-1;
					if(pos<=cnt){
						cout<<ss[pos]-ss[0]+val<<" ";
						continue;
					}
				}
				while(q[i].t>0){
					if(d==1){
						int tmp=x[r]-now;
						if(q[i].t<tmp){
							flag=true;
							cout<<val<<" ";
							break;
						}
						else if(val<a[r]){
							d=0;
							q[i].t-=(x[r]-now);
							now=x[r];
						}
						else{
							val+=a[r];
							q[i].t-=(x[r]-now);
							now=x[r];
							r++;
						}
					}
					else{
						int tmp=now-x[l];
						if(q[i].t<tmp){
							cout<<val<<" ";
							flag=true;
							break;
						}
						else if(val<a[l]){
							d=1;
							q[i].t-=(now-x[l]);
							now=x[l];
						}
						else{
							val+=a[l];
							q[i].t-=(now-x[l]);
							now=x[l];
							l--;
						}
					}
	//			cout<<l<<" "<<r<<" "<<now<<" "<<val<<" "<<d<<" "<<q[i].t<<endl;
					if(l<=0&&d==0){
						cout<<val<<" ";
						flag=true;
						break;
					}
					if(r>=n+1&&d==1){
						cout<<val<<" ";
						flag=true;
						break;
					}
					if(val<a[l]&&val<a[r]){
						cout<<val<<" ";
						flag=true;
						break;
					}
				}
				if(!flag) cout<<val<<" ";
			}
			for(int i=1;i<=n;i++) a[i]=0,x[i]=0;
			cout<<endl;
		}
		return 0;
	}
	while(T--){
		cin>>n>>s;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=s;i++){
			int flag=false;
			cin>>q[i].val>>q[i].st>>q[i].t;
			int l=lower_bound(x+1,x+n+1,q[i].st)-x-1,r=l+1;
//			cout<<l<<" "<<r<<endl;
			
			long long now=q[i].st,val=q[i].val,d=1;
			if(val<a[l]&&val<a[r]){
				cout<<val<<" ";
				continue;
			}
//			cout<<"ok"<<endl;
			while(q[i].t>0){
//			cout<<"ok"<<endl;
//			cout<<l<<" "<<r<<" "<<now<<" "<<val<<" "<<d<<" "<<q[i].t<<endl;
				if(d==1){
					int tmp=x[r]-now;
//					cout<<tmp<<endl;
					if(q[i].t<tmp){
						flag=true;
						cout<<val<<" ";
						break;
					}
					else if(val<a[r]){
						d=0;
						q[i].t-=(x[r]-now);
						now=x[r];
					}
					else{
						val+=a[r];
						q[i].t-=(x[r]-now);
						now=x[r];
						r++;
					}
				}
				else{
					int tmp=now-x[l];
					if(q[i].t<tmp){
						cout<<val<<" ";
						flag=true;
						break;
					}
					else if(val<a[l]){
						d=1;
						q[i].t-=(now-x[l]);
						now=x[l];
					}
					else{
						val+=a[l];
						q[i].t-=(now-x[l]);
						now=x[l];
						l--;
					}
				}
//			cout<<l<<" "<<r<<" "<<now<<" "<<val<<" "<<d<<" "<<q[i].t<<endl;
				if(l<=0&&d==0){
					cout<<val<<" ";
					flag=true;
					break;
				}
				if(r>=n+1&&d==1){
					cout<<val<<" ";
					flag=true;
					break;
				}
				if(val<a[l]&&val<a[r]){
					cout<<val<<" ";
					flag=true;
					break;
				}
			}
			if(!flag) cout<<val<<" ";
		}
		for(int i=1;i<=n;i++) a[i]=0,x[i]=0;
		cout<<endl;
	}
	
	return 0;
}

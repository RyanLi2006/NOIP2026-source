#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
int c,t,n,q;
int a[N],x[N],cnt[N],zx[N],fx[N],zfa[N],ffa[N],b,y,r;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > p;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			zfa[i]=ffa[i]=i;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			cnt[i]=cnt[i-1]+a[i];
			while(p.size() and p.top().first<=a[i]){
				ffa[i]=min(ffa[p.top().second],ffa[i]);
				p.pop();
			}
			p.push({a[i],i});
		}
		while(p.size() ){
			p.pop();
		}
		for(int i=n;i>=1;i--){
			while(p.size() and p.top().first<=a[i]){
				zfa[i]=min(zfa[p.top().second],zfa[i]);
				p.pop();
			}
			p.push({a[i],i});
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int lll=1,rr=n,zl,zr,bl=1;
			int zb=0; 
			while(lll<rr){
				int mid=(lll+rr)/2;
				if(x[mid]<y){
					lll=mid+1;
				}
				if(x[mid]>y){
					rr=mid-1;
				}
				if(x[mid]>y and x[mid-1]<y){
					zb=mid;
				}
			}
			zl=zb-1,zr=zb;
			while(r>0){
				if(bl==1){
					if(b>a[zr]){
						int hx=x[zfa[zr]]-y;
						if(r>=hx){
							r-=hx;
							b+=(cnt[zfa[zr]]-cnt[zr-1]);
							y=x[zfa[zr] ];
							zr=zfa[zr]+1;
						}
						else{
							while(r){
								int bzy=x[zr]-y;
								if(r>=bzy){
									b+=a[zr];
									zr++;
								}
								r-=bzy;
							}
						}
					}
					else{
						r-=(x[zr]-y);
						bl=0;
					}
				}
				else{
					if(b>a[zl]){
						int hx=y-x[ffa[zl]];
						if(r>=hx){
							r-=hx;
							b+=(cnt[ffa[zl]]-cnt[zl-1]);
							y=x[ffa[zl] ];
							zl=ffa[zl]+1;
						}
						else{
							while(r){
								int bzy=y-x[zl];
								if(r>=bzy){
									b+=a[zl];
									zl--;
								}
								r-=bzy;
							}
						}
					}
					else{
						r-=(y-x[zl]);
						bl=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
int cccc,t,n,q,ans[500005],s[500005],maxx=-1e18,a[500005],cc[500005],x[500005],b[500005],dd[500005],y[500005],r[500005],ll[500005],rr[500005];
priority_queue<pair<pair<int,int>,pair<int,int>>,vector<pair<pair<int,int>,pair<int,int>>>,greater<pair<pair<int,int>,pair<int,int>>>> qq;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>cccc>>t;
	while(t--){
	cin>>n>>q;
	maxx=-1e18;
	int step=0;
	x[0]=-1e18,x[n+1]=1e18;
	a[0]=-1e18,a[n+1]=-1e18;
	s[0]=a[0];
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	s[n+1]=s[n]+a[n+1];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
		qq.push({{b[i],y[i]},{r[i],i}});
		maxx=max(maxx,y[i]);
	}
	int pp=1,ii=0;
	while(qq.size()){
		ii++;
		r[ii]=qq.top().second.first,b[ii]=qq.top().first.first,y[ii]=qq.top().first.second,dd[ii]=qq.top().second.second;
		int lll=0,rrr=n;
		while(lll<=rrr){
			int mid=(lll+rrr)/2;
			if(x[mid]<y[ii])lll=mid+1;
			else rrr=mid-1;
		}
		ll[ii]=rrr,rr[ii]=lll;
		qq.pop();
	}
	/*y[q+1]=1e18;
	while(ss){
		int pp=1,l=0;
		if(step%2==0){
			for(int i=1;i<=q+1;i++){
				if(b[i]<a[r[i]]&&b[i]<a[l[i]]){
					ans[dd[i]]=b[i];
					d[i]=1;
				}
				if(d[i])continue;
				while(y[i]>x[pp]){
					while(qq.size()&&qq.top().first<c[pp]){
						int o=q.top().second;
						if(r[o]<x[pp]-y[o]){
							int lll=1,rrr=n;
							while(lll<=rrr){
								
							}
							d[o]=1;
							ss--;
						}
						else{
							r[o]-=x[pp]-x[l[o]]-1;
							b[o]+=s[pp]-s[pqq[o]];
							rr[o]=pp+1;
							
						}
						q.pop();
					}
					pp++;
				}
				pqq[i]=pp-1;
				if(i<=q)q.push({b[i]-s[pp-1],i});
			}
		}
		else{
			for(int i=1;i<=q+1;i++){
				while(y[i]>x[pp]){
					while(qq.size()&&qq.top().first<c[pp]){
						int o=q.top().second;
						if(r[o]<y[o]-x[pp]){
							
						}
						q.pop();
					}
					pp++;
				}
				if(i<=q)q.push({b[i]-s[pp-1],i});
			}
		}
		step++;
	}
	for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
	cout<<'\n';
}*/
	if(maxx<x[1]){
		int pos=1;
		for(int i=1;i<=q;i++){
		int bbb=b[i]+s[pos-1]-s[ll[i]];
			while(bbb>=a[pos]){
				bbb+=a[pos];
				pos++;
			}
			if(r[i]>=x[pos-1]-y[i]){
				ans[dd[i]]=b[i]+s[pos-1]-s[ll[i]];
			}
			else{
				int lll=1,rrr=n;
				while(lll<=rrr){
					int mid=(lll+rrr)/2;
					if(x[mid]-y[i]<=r[i])lll=mid+1;
					else rrr=mid-1;
				}
				ans[dd[i]]=s[rrr]+b[i]-s[ll[i]];
			}
		}
	}
	else{
		for(int i=1;i<=q;i++){
			int step=0;
			while(r[i]>=0){
				if(b[i]<a[rr[i]]&&b[i]<a[ll[i]])break;
				if(step%2==0){
					while(b[i]>=a[rr[i]]){
						r[i]-=x[rr[i]]-y[i];
						y[i]=x[rr[i]];
						if(r[i]<0){
							break;
						}
						b[i]+=a[rr[i]++];
					}
				}
				else{
					while(b[i]>=a[ll[i]]){
						r[i]-=y[i]-x[ll[i]];
						y[i]=x[ll[i]];
						if(r[i]<0){
							break;
						}
						b[i]+=a[ll[i]--];
					}
				}
				step++;
			}
			ans[dd[i]]=b[i];
		}
	}
	for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
	cout<<'\n';
}
return 0;
}
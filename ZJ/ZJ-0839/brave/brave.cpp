#include<bits\stdc++.h>
using namespace std;
long long c,t,n,q,a[500001],s[500001],x[500001],b[500001],y[500001],yl[500001],yr[500001],r[500001],k,m,l,st[500001],st1[500001],u,v;
struct node{
	long long xy,op,z;
}f[1000001];
bool cmp(node u,node v){
	return u.xy<v.xy||u.xy==v.xy&&u.op>v.op;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(long long o=0;o<t;o++){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
			f[i].xy=x[i];
			f[i].op=0;
			f[i].z=i;
		}
		for(long long i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			yl[i]=lower_bound(x+1,x+n+1,y[i])-x-1;
			yr[i]=yl[i]+1;
			f[n+i].xy=y[i];
			f[n+i].op=1;
			f[n+i].z=i;
		}
		sort(f+1,f+n+q+1,cmp);
		k=q;
		m=0;
		while(k){
			l=1;
			st[1]=1e18;
			st1[1]=0;
			m++;
			if(m%2)
				for(long long i=n+q;i>0;i--){
					if(!f[i].op){
						while(st[l]<=a[f[i].z]-s[f[i].z-1])
							l--;
						l++;
						st[l]=a[f[i].z]-s[f[i].z-1];
						st1[l]=f[i].z;
					}
					else if(r[f[i].z]){
						u=lower_bound(st+1,st+l+1,b[f[i].z]-s[yl[f[i].z]],greater<long long>())-st-1;
						x[0]=1e18;
						if(x[st1[u]]-y[f[i].z]>r[f[i].z]){
							v=upper_bound(x+1,x+n+1,y[f[i].z]+r[f[i].z])-x-1;
							r[f[i].z]=0;
							b[f[i].z]+=s[v]-s[yl[f[i].z]];
							k--;
						}
						else if(m>1&&st1[u]==yr[f[i].z]){
							r[f[i].z]=0;
							b[f[i].z]+=s[yr[f[i].z]-1]-s[yl[f[i].z]];
							k--;
						}
						else{
							yr[f[i].z]=st1[u];
							r[f[i].z]-=x[st1[u]]-y[f[i].z];
							y[f[i].z]=x[st1[u]];
							if(!r[f[i].z]){
								b[f[i].z]+=s[yr[f[i].z]-1]-s[yl[f[i].z]];
								k--;
							}
						}
					}
				}
			else
				for(long long i=1;i<=n+q;i++){
					if(!f[i].op){
						while(st[l]<=a[f[i].z]-s[n]+s[f[i].z])
							l--;
						l++;
						st[l]=a[f[i].z]-s[n]+s[f[i].z];
						st1[l]=f[i].z;
					}
					else if(r[f[i].z]){
						u=lower_bound(st+1,st+l+1,b[f[i].z]-s[n]+s[yr[f[i].z]-1],greater<long long>())-st-1;
						x[0]=-1e18;
						if(y[f[i].z]-x[st1[u]]>r[f[i].z]){
							v=lower_bound(x+1,x+n+1,y[f[i].z]-r[f[i].z])-x;
							r[f[i].z]=0;
							b[f[i].z]+=s[yr[f[i].z]-1]-s[v-1];
							k--;
						}
						else if(st1[u]==yl[f[i].z]){
							r[f[i].z]=0;
							b[f[i].z]+=s[yr[f[i].z]-1]-s[yl[f[i].z]];
							k--;
						}
						else{
							yl[f[i].z]=st1[u];
							r[f[i].z]-=y[f[i].z]-x[st1[u]];
							y[f[i].z]=x[st1[u]];
							if(!r[f[i].z]){
								b[f[i].z]+=s[yr[f[i].z]-1]-s[yl[f[i].z]];
								k--;
							}
						}
					}
				}
		}
		for(long long i=1;i<=q;i++)
			cout<<b[i]<<" ";
		cout<<endl;
	}
	return 0;
}

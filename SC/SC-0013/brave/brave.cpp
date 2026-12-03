#include<bits/stdc++.h>
#define int long long
using namespace std;using P=pair<int,int>;const int N=5e5+5,inf=1e18;
int n,q,a[N],s[N],x[N],b[N],y[N],r[N],pl[N],pr[N],now[N];
bool ali[N],lst[N];vector<int> ins[N];int sta[N],tp,val[N];priority_queue<P,vector<P>,greater<P>> pq;
signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int _c,_T;cin>>_c>>_T;
	while(_T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=x[1],x[n+1]=x[n];
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];int t=lower_bound(x+1,x+n+1,y[i])-x;pl[i]=t,pr[i]=t-1,lst[i]=ali[i]=1;
		}
		for(int c=1;;c++){
			bool flag=0;
			if(c&1){
				for(int i=1;i<=n;i++)ins[i].clear();
				for(int i=1;i<=q;i++){
					now[i]=n+1;
					if(pr[i]==n)ali[i]=0;
					if(ali[i])ins[pr[i]+1].emplace_back(i);
				}
				sta[tp=1]=n+1,val[n+1]=inf;
				for(int i=n;i>=1;i--){
					val[i]=a[i]-s[i-1];
					while(tp>=1&&val[i]>=val[sta[tp]])tp--;
					sta[++tp]=i;
					for(int t:ins[i]){
						int l=1,r=tp,v=b[t]-s[pr[t]];
						while(l<r){int mid=(l+r+1)>>1;(v<val[sta[mid]]?l=mid:r=mid-1);}
						now[t]=sta[l];
					}
				}
				for(int i=1;i<=q;i++)if(ali[i]){
					if(x[now[i]]-y[i]>r[i]){
						now[i]=upper_bound(x+1,x+n+1,y[i]+r[i])-x;
						if(pr[i]+1>=now[i]){ali[i]=0;continue;}
					}
					if(pr[i]+1<now[i])b[i]+=s[now[i]-1]-s[pr[i]],pr[i]=now[i]-1,r[i]-=(x[now[i]]-y[i]),y[i]=x[now[i]];
					else{
						if(!lst[i])ali[i]=0;
						lst[i]=0,r[i]-=(x[now[i]]-y[i]),y[i]=x[now[i]];
					}
					if(r[i]<=0)ali[i]=0;
				}
				for(int i=1;i<=q;i++){
					if(pr[i]==n)ali[i]=0;
					flag|=ali[i];
				}
			}
			else{
				for(int i=1;i<=n;i++)ins[i].clear();
				for(int i=1;i<=q;i++){
					now[i]=0;
					if(pl[i]==1)ali[i]=0;
					if(pl[i]>1)ins[pl[i]-1].emplace_back(i);
				}
				sta[tp=1]=0,val[0]=inf;
				for(int i=1;i<=n;i++){
					val[i]=a[i]+s[i];
					while(tp>=1&&val[i]>=val[sta[tp]])tp--;
					sta[++tp]=i;
					for(int t:ins[i]){
						int l=1,r=tp,v=b[t]+s[pl[t]-1];
						while(l<r){int mid=(l+r+1)>>1;(v<val[sta[mid]]?l=mid:r=mid-1);}
						now[t]=sta[l];
					}
				}
				for(int i=1;i<=q;i++)if(ali[i]){
					if(y[i]-x[now[i]]>r[i]){
						now[i]=lower_bound(x+1,x+n+1,y[i]-r[i])-x-1;
						if(pl[i]-1<=now[i]){ali[i]=0;continue;}
					}
					if(pl[i]-1>now[i])b[i]+=s[pl[i]-1]-s[now[i]],pl[i]=now[i]+1,r[i]-=(y[i]-x[now[i]]),y[i]=x[now[i]];
					else{
						if(!lst[i])ali[i]=0;
						lst[i]=0,r[i]-=(y[i]-x[now[i]]),y[i]=x[now[i]];
					}
					if(r[i]<=0)ali[i]=0;
				}
				for(int i=1;i<=q;i++){
					if(pl[i]==1)ali[i]=0;
					flag|=ali[i];
				}
			}
			if(!flag)break;
		}
		for(int i=1;i<=q;i++)cout<<b[i]<<" ";
		cout<<"\n";
	}
	return 0;
}
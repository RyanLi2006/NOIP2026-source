#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[600005],x[600005],k,l[600005],r[600005],s[600005],L,R;
bool kkk;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		s[0]=0;
		a[n+1]=1e18;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		l[1]=1;
		r[n]=n;
		for(int i=n-1;i>=1;i--)
			if(2*a[i]>=a[i+1])r[i]=r[i+1];
			else r[i]=i;
		for(int i=2;i<=n;i++)
			if(2*a[i]>=a[i-1])l[i]=l[i-1];
			else l[i]=i;
		while(q--){
			int w,y,t,p;
			cin>>w>>y>>t;k=1;
			p=lower_bound(x+1,x+1+n,y)-x;
			if(p>n||x[p]-y>t){cout<<w<<" ";continue;}
			L=R=p;
			t-=x[p]-y;
			L--;
			if(t==0){cout<<w+(a[p]<=w?a[p]:0)<<" ";continue;}
			while(t>=0){
				if(t==0){
					if(a[p]<=w)w+=a[p];
					break;
				}
				if(k&&R==n+1)break;
				if(!k&&L==0)break;
				if(k){
					if(a[p]<=w){
						if(x[r[p]]-x[p]<=t){
							t-=x[r[p]]-x[p];
							w+=s[r[p]]-s[p-1];
							t-=x[r[p]+1]-x[r[p]];
							p=r[p]+1;
							R=p;
							if(t==0){
								if(a[p]<=w)w+=a[p];
								break;
							}
							if(R==n+1)break;
						}
						else{
							int l1=p,r1=r[p],ans=p-1;
							while(l1<=r1){
								int mid=(l1+r1)>>1;
								if(x[mid]-x[p]<=t)l1=mid+1,ans=mid;
								else r1=mid-1;
							}
							w+=s[ans]-s[p-1];
							break;
						}
					}
					else{
						k=0;
						if(x[p]-x[L]>t)break;
						t-=x[p]-x[L];
						p=L;
					}
				}
				else{
					if(a[p]<=w){
						if(x[p]-x[l[p]]<=t){
							t-=x[p]-x[l[p]];
							w+=s[p]-s[l[p]-1];
							t-=x[l[p]]-x[l[p]-1];
							p=l[p]-1;
							L=p;
							if(t==0){
								if(a[p]<=w)w+=a[p];
								break;
							}
							if(L==0)break;
						}
						else{
							int l1=l[p],r1=p,ans=p+1;
							while(l1<=r1){
								int mid=(l1+r1)>>1;
								if(x[p]-x[mid]<=t)r1=mid-1,ans=mid;
								else l1=mid+1;
							}
							w+=s[p]-s[ans-1];
							break;
						}
					}
					else{
						k=1;
						if(x[R]-x[p]>t)break;
						t-=x[R]-x[p];
						p=R;
						if(w<a[p])break;
					}
				}
			}
			cout<<w<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
585447635 8616335 241495063 216829006 320652940 937269527
-158930018 -158930011 -158929991 -158929987 -158929974 -158929966
925495679 -158930012 852
686671592 -158930015 736
180407971 -158930025 137
668135118 -158929948 410
941873470 -158930010 139
855944099 -158930010 948
*/